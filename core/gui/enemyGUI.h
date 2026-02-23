#pragma once

#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <memory>
#include "../entity.h"
class EnemyGUI
{
	private:
		std::shared_ptr<Entity> enemy;
		sf::RectangleShape hpBarBack;
		sf::RectangleShape hpBarFront;

	public:
		EnemyGUI();
		EnemyGUI(std::shared_ptr<Entity> entity);
		virtual ~EnemyGUI();

		void init();
		void update();
		void render(sf::RenderWindow& win);
		bool isInActive();
};

