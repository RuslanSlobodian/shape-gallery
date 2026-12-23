#ifndef CIRCLESHAPE_H
#define CIRCLESHAPE_H

#include "Shape.h"

class CircleShape : public Shape {
public:
    QString name() const override { return "Коло"; }

    void draw(QPainter& painter, const QRect& area) const override {
        const int penWidth = 3;
        const int side = qMin(area.width(), area.height()) - penWidth;
        if (side <= 0) return;

        QRect circleRect(0, 0, side, side);
        circleRect.moveCenter(area.center());

        painter.setPen(QPen(QColor(21, 101, 192), penWidth));
        painter.setBrush(QColor(66, 165, 245));
        painter.drawEllipse(circleRect);
    }
};

#endif // CIRCLESHAPE_H
