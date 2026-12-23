#ifndef HEXAGONSHAPE_H
#define HEXAGONSHAPE_H

#include <QPolygonF>
#include <QtMath>

#include "Shape.h"

class HexagonShape : public Shape {
public:
    QString name() const override { return "Шестикутник"; }

    void draw(QPainter& painter, const QRect& area) const override {
        const QPointF center = QRectF(area).center();
        const qreal radius = qMin(area.width(), area.height()) / 2.0;
        QPolygonF hexagon;
        for (int i = 0; i < 6; ++i) {const qreal angle = qDegreesToRadians(60.0 * i); hexagon << QPointF(center.x() + radius * qCos(angle),
        center.y() + radius * qSin(angle));
        }

        painter.setPen(QPen(Qt::darkGreen, 4));
        painter.drawPolygon(hexagon);
    }
};

#endif // HEXAGONSHAPE_H
