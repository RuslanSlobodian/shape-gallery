#ifndef HEARTSHAPE_H
#define HEARTSHAPE_H

#include "Shape.h"

#include <QPainterPath>
#include <algorithm>

class HeartShape final : public Shape {
public:
    QString name() const override { return QStringLiteral("Серце"); }

    void draw(QPainter& painter, const QRect& area) const override {
        if (area.isEmpty()) {
            return;
        }

        QPainterPath heart;
        heart.moveTo(50, 24);
        heart.cubicTo(32, -2, 0, 6, 0, 34);
        heart.cubicTo(0, 57, 26, 76, 50, 98);
        heart.cubicTo(74, 76, 100, 57, 100, 34);
        heart.cubicTo(100, 6, 68, -2, 50, 24);
        heart.closeSubpath();

        const QRectF bounds = heart.boundingRect();
        const qreal scale = 0.9 * std::min(area.width() / bounds.width(),
                                           area.height() / bounds.height());

        painter.save();
        painter.translate(QRectF(area).center());
        painter.scale(scale, scale);
        painter.translate(-bounds.center());
        painter.setPen(Qt::NoPen);
        painter.setBrush(QColor("#D6336C"));
        painter.drawPath(heart);
        painter.restore();
    }
};

#endif // HEARTSHAPE_H
