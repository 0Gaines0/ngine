#pragma once

#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <memory>
#include "../entity.h"
#include "SFML/Graphics.hpp"

class PlayerGUI
{
	private:
		std::shared_ptr<Entity> player;
		sf::RectangleShape hpBarBack;
		sf::RectangleShape hpBarFront;
		bool active;

	public:
		PlayerGUI();
		PlayerGUI(std::shared_ptr<Entity> entity);
		virtual ~PlayerGUI();

		void init();
		void update();
		void render(sf::RenderWindow& win);

		bool isInActive() const;
		void setPlayerEntitiy(std::shared_ptr<Entity> entity);
};
