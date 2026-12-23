#ifndef HEARTSHAPE_H
#define HEARTSHAPE_H

#include <QPainterPath>
#include "Shape.h"

class HeartShape : public Shape {
public:
    QString name() const override { return "Серце"; }

    void draw(QPainter& painter, const QRect& area) const override {
        const qreal s = qMin(area.width(), area.height()) * 0.9;
        const qreal x = area.center().x();
        const qreal y = area.center().y();

        QPainterPath path;
        path.moveTo(x, y + 0.4 * s);
        path.cubicTo(x - 0.6 * s, y,  x - 0.45 * s, y - 0.5 * s,  x, y - 0.2 * s);
        path.cubicTo(x + 0.45 * s, y - 0.5 * s,  x + 0.6 * s, y,  x, y + 0.4 * s);

        painter.save();
        painter.setRenderHint(QPainter::Antialiasing);
        painter.setPen(QPen(Qt::darkRed, 3));
        painter.setBrush(QColor("#e53950"));
        painter.drawPath(path);
        painter.restore();
    }
};

#endif // HEARTSHAPE_H