#ifndef STARSHAPE_H
#define STARSHAPE_H

#include <QPolygonF>
#include <QtMath>
#include "Shape.h"

class StarShape : public Shape {
public:
    QString name() const override { return "Зірка"; }

    void draw(QPainter& painter, const QRect& area) const override {
        const QPointF center = QRectF(area).center();
        const double outer = qMin(area.width(), area.height()) / 2.0;
        const double inner = outer * 0.382;

        QPolygonF star;
        for (int i = 0; i < 10; ++i) {
            const double radius = (i % 2 == 0) ? outer : inner;
            const double angle = qDegreesToRadians(-90.0 + i * 36.0);
            star << QPointF(center.x() + radius * qCos(angle),
                            center.y() + radius * qSin(angle));
        }

        painter.setPen(Qt::NoPen);
        painter.setBrush(QColor(255, 193, 7));
        painter.drawPolygon(star);
    }
};

#endif // STARSHAPE_H
