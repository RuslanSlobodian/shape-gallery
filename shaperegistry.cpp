#include "shaperegistry.h"
#include "shapes/lineshape.h"
#include "shapes/RhombusShape.h"

#include <memory>
#include <vector>

std::vector<std::unique_ptr<Shape>> createShapes() {
    std::vector<std::unique_ptr<Shape>> shapes;
    shapes.push_back(std::make_unique<LineShape>());
    shapes.push_back(std::make_unique<RhombusShape>());
    return shapes;
}