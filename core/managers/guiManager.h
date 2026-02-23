#pragma once

#include "entityManager.h"
#include <SFML/Graphics/RenderWindow.hpp>
#include <vector>
#include "../gui/playerGUI.h"
#include "../gui/enemyGUI.h"

class GUIManager
{
	private:
		EntityManager* entityManager;
		PlayerGUI playerGUI;
		std::vector<EnemyGUI> enemyGUIs;

		void removeInActiveGUIS();

	public:
		GUIManager(EntityManager* manager);
		~GUIManager();

		void init();
		void update();
		void render(sf::RenderWindow& win);


};
