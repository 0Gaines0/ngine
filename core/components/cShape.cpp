#include "cShape.h"

CShape::CShape(float radius, int points, const sf::Color& fill, const sf::Color& outline, float thickness)
{
        this->circle = sf::CircleShape(radius, points);
        this->circle.setFillColor(fill);
        this->circle.setOutlineColor(outline);
        this->circle.setOutlineThickness(thickness);
        this->circle.setOrigin(radius, radius);
}
