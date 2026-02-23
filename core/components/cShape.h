#pragma once
#include <SFML/Graphics/CircleShape.hpp>
#include <SFML/Graphics/Color.hpp>
#include "iComponent.h"

class CShape : public IComponent
{
        public:
                sf::CircleShape circle;
                CShape(float radius, int points, const sf::Color& fill, const sf::Color& outline, float thickness);
};
