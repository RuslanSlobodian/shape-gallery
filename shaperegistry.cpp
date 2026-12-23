#include "shaperegistry.h"
#include "shapes/lineshape.h"
#include "shapes/CircleShape.h"
// підключайте свої фігури тут

std::vector<std::unique_ptr<Shape>> createShapes() {
    std::vector<std::unique_ptr<Shape>> shapes;
    shapes.push_back(std::make_unique<LineShape>());
    shapes.push_back(std::make_unique<CircleShape>());
    // реєструйте свої фігури тут
    return shapes;
}
