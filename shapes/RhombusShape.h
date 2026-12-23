#pragma once

#include "../Shape.h"
#include <QPainter>
#include <QPolygonF>
#include <QPointF>
#include <QColor>
#include <QPen>
#include <QString>
#include <QtGlobal>

class RhombusShape : public Shape {
public:
QString name() const override {
return QStringLiteral("Rhombus");
}

void draw(QPainter& painter, const QRectF& area) const override {
    painter.save();
    painter.setRenderHint(QPainter::Antialiasing, true);

    const qreal padX = area.width() * 0.1;
    const qreal padY = area.height() * 0.1;
    const QRectF box = area.adjusted(padX, padY, -padX, -padY);

    QPolygonF rhombus;
    rhombus << QPointF(box.center().x(), box.top())
            << QPointF(box.right(), box.center().y())
            << QPointF(box.center().x(), box.bottom())
            << QPointF(box.left(), box.center().y());

    painter.setBrush(QColor("#2A9D8F"));
    painter.setPen(QPen(QColor("#1D3557"), 2.0));
    painter.drawPolygon(rhombus);

    painter.restore();
}
};