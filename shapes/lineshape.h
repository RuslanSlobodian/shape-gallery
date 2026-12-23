#ifndef LINESHAPE_H
#define LINESHAPE_H

#include "Shape.h"

class LineShape : public Shape {
public:
    QString name() const override { return "Лінія"; }

    void draw(QPainter& painter, const QRect& area) const override {
        painter.setPen(QPen(Qt::darkBlue, 4));
        painter.drawLine(area.bottomLeft(), area.topRight());
    }
};


#endif // LINESHAPE_H
