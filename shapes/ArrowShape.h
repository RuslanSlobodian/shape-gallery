#ifndef ARROWSHAPE_H
#define ARROWSHAPE_H

#include "Shape.h"
#include <QPolygon>

class ArrowShape : public Shape {
public:
    QString name() const override { return "Стрілка"; }

    void draw(QPainter& painter, const QRect& area) const override {
        const int x0 = area.left();
        const int x1 = area.left() + area.width() * 60 / 100;
        const int x2 = area.right();

        const int y0 = area.top() + area.height() * 15 / 100;
        const int y1 = area.top() + area.height() * 35 / 100;
        const int yc = area.center().y();
        const int y2 = area.top() + area.height() * 65 / 100;
        const int y3 = area.top() + area.height() * 85 / 100;

        QPolygon arrow;
        arrow << QPoint(x0, y1)
              << QPoint(x1, y1)
              << QPoint(x1, y0)
              << QPoint(x2, yc)
              << QPoint(x1, y3)
              << QPoint(x1, y2)
              << QPoint(x0, y2);

        painter.setPen(QPen(QColor("#bf360c"), 3));
        painter.setBrush(QColor("#ff7043"));
        painter.drawPolygon(arrow);
    }
};

#endif // ARROWSHAPE_H
