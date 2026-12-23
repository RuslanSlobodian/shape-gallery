#ifndef SHAPE_H
#define SHAPE_H

#include <QPainter>
#include <QString>

class Shape {
public:
    virtual ~Shape() = default;
    virtual QString name() const = 0;
    virtual void draw(QPainter& painter, const QRect& area) const = 0;
};

#endif // SHAPE_H
