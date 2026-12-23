#ifndef TRIANGLESHAPE_H
#define TRIANGLESHAPE_H

#include "Shape.h"
#include <QPolygonF>
#include <algorithm>
#include <cmath>

class TriangleShape final : public Shape {
public:
    QString name() const override { return QStringLiteral("Трикутник"); }

    void draw(QPainter& painter, const QRect& area) const override {
        if (area.isEmpty()) return;

        const qreal heightRatio = std::sqrt(3.0) / 2.0;
        const qreal side = 0.9 * std::min<qreal>(area.width(), area.height() / heightRatio);
        const qreal height = side * heightRatio;
        const QPointF center = QRectF(area).center();
        const QPolygonF triangle{
            center + QPointF(0, -height / 2),
            center + QPointF(side / 2, height / 2),
            center + QPointF(-side / 2, height / 2)
        };

        painter.save();
        painter.setPen(Qt::NoPen);
        painter.setBrush(QColor("#12847A"));
        painter.drawPolygon(triangle);
        painter.restore();
    }
};

#endif // TRIANGLESHAPE_H
