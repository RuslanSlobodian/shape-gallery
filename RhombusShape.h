#ifndef RHOMBUSSHAPE_H
#define RHOMBUSSHAPE_H

#include "Shape.h"
#include <QPainter>
#include <QPolygon>
#include <QPoint>
#include <QColor>
#include <QPen>
#include <QRect>
#include <QString>

class RhombusShape : public Shape {
public:
    QString name() const override {
        return QStringLiteral("Rhombus");
    }

    void draw(QPainter& painter, const QRect& area) const override {
        painter.save();
        painter.setRenderHint(QPainter::Antialiasing, true);

        const int padX = area.width() / 10;
        const int padY = area.height() / 10;
        const QRect box = area.adjusted(padX, padY, -padX, -padY);

        QPolygon rhombus;
        rhombus << QPoint(box.center().x(), box.top())
                << QPoint(box.right(), box.center().y())
                << QPoint(box.center().x(), box.bottom())
                << QPoint(box.left(), box.center().y());

        painter.setBrush(QColor("#2A9D8F"));
        painter.setPen(QPen(QColor("#1D3557"), 2));
        painter.drawPolygon(rhombus);

        painter.restore();
    }
};

#endif // RHOMBUSSHAPE_H