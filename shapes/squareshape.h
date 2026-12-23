
#ifndef SQUARESHAPE_H
#define SQUARESHAPE_H

#include "Shape.h"
#include <QPainter>
#include <QRect>
#include <QColor>
#include <QtGlobal>

class SquareShape : public Shape {
public:
    QString name() const override {
        return "Квадрат";
    }

    void draw(QPainter& painter, const QRect& area) const override {
        painter.save();

        int side = qMin(area.width(), area.height()) * 0.7;

        QRect square(
            area.center().x() - side / 2,
            area.center().y() - side / 2,
            side,
            side
        );

        painter.setPen(QPen(Qt::darkGreen, 3));
        painter.setBrush(QColor(50, 205, 50));

        painter.drawRect(square);

        painter.restore();
    }
};

#endif
