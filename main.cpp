#include <QtWidgets>
#include "ShapeRegistry.h"

class Canvas : public QWidget {
public:
    void setShape(const Shape* shape) {
        m_shape = shape;
        update();
    }

protected:
    void paintEvent(QPaintEvent*) override {
        if (!m_shape) return;
        QPainter painter(this);
        painter.setRenderHint(QPainter::Antialiasing);
        m_shape->draw(painter, rect().adjusted(20, 20, -20, -20));
    }

private:
    const Shape* m_shape = nullptr;
};

int main(int argc, char* argv[]) {
    QApplication app(argc, argv);
    const auto shapes = createShapes();

    QWidget window;
    window.setWindowTitle("Галерея фігур");
    auto* layout = new QHBoxLayout(&window);
    auto* list = new QListWidget;
    auto* canvas = new Canvas;
    list->setFixedWidth(160);
    layout->addWidget(list);
    layout->addWidget(canvas, 1);

    for (const auto& shape : shapes)
        list->addItem(shape->name());

    QObject::connect(list, &QListWidget::currentRowChanged, canvas, [&](int row) {
        canvas->setShape(row >= 0 ? shapes[row].get() : nullptr);
    });
    list->setCurrentRow(0);

    window.resize(640, 400);
    window.show();
    return app.exec();
}
