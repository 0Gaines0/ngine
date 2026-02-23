#include "guiManager.h"
#include "entityManager.h"
#include <SFML/Graphics/RenderWindow.hpp>
#include <algorithm>
#include <iostream>
#include <memory>
#include <vector>
#include "../constants/gameConstants.h"
#include "../components/components.h"

GUIManager::GUIManager(EntityManager* manager)	
{
	this->entityManager = manager;
	this->playerGUI = PlayerGUI();
	this->enemyGUIs = std::vector<EnemyGUI>();
	
}

GUIManager::~GUIManager()
{

}

void GUIManager::init()
{
	// Initalize GUI here

	// EX
	// for (auto e : this->entityManager->getEntities(entityTypeConstants::PLAYER_ENTITY_TYPE))
	// {
	// 	this->playerGUI.setPlayerEntitiy(e);
	//	this->playerGUI.init();
	// }
	
	// for (auto e : this->entityManager->getEntities(entityTypeConstants::ENEMY_ENTITY_TYPE))
	// {
	//	auto gui = EnemyGUI(e);
	//	this->enemyGUIs.push_back(gui);
	// }
	// for (auto& gui : this->enemyGUIs)
	// {
	// 	gui.init();
	// }

}

void GUIManager::update()
{
	if (this->playerGUI.isInActive())
	{
		this->playerGUI.update();
	}
	for (auto& gui : this->enemyGUIs)
	{
		if (gui.isInActive())
		{
			gui.update();
		}
	}

	this->removeInActiveGUIS();
}

void GUIManager::render(sf::RenderWindow& win)
{
	if (this->playerGUI.isInActive())
	{
		this->playerGUI.render(win);
	}
	for (auto& gui : this->enemyGUIs)
	{
		gui.render(win);
	}
}


void GUIManager::removeInActiveGUIS()
{
	this->enemyGUIs.erase(
			std::remove_if(this->enemyGUIs.begin(), this->enemyGUIs.end(),
				[](EnemyGUI gui) { return !gui.isInActive(); }),
			this->enemyGUIs.end());
}
