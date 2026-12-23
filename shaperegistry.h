#ifndef SHAPEREGISTRY_H
#define SHAPEREGISTRY_H

#include <memory>
#include <vector>
#include "Shape.h"
#include "squareshape.h"

std::vector<std::unique_ptr<Shape>> createShapes();

#endif // SHAPEREGISTRY_H
