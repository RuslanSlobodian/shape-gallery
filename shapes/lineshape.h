#ifndef LINESHAPE_H
#define LINESHAPE_H

#include "../Shape.h"
#include <QPainter>
#include <QPen>
#include <QColor>
#include <QRect>
#include <QString>

class LineShape : public Shape {
public:
    QString name() const override {
        return QStringLiteral("Лінія");
    }

    void draw(QPainter& painter, const QRect& area) const override {
        painter.save();
        painter.setRenderHint(QPainter::Antialiasing, true);

        const int padX = area.width() / 10;
        const int padY = area.height() / 10;
        const QRect box = area.adjusted(padX, padY, -padX, -padY);

        painter.setPen(QPen(QColor("#000080"), 4));
        painter.drawLine(box.bottomLeft(), box.topRight());

        painter.restore();
    }
};

#endif // LINESHAPE_H
