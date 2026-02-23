#pragma once

#include "scene.h"
#include <SFML/Graphics/RenderWindow.hpp>
#include <memory>
#include <string>
#include "../resources/tileMap.h"
#include "../components/components.h"
#include "../registers/collisionRegistry.h"
#include "../managers/guiManager.h"

class TestScene : public Scene
{
	private:
		std::string currentLevelPath;
		TileMap tileMap;
		CollisionRegistry collisionRegistry;
		GUIManager guiManager;

		std::shared_ptr<Entity> player;

		void handleConstructingPlayer();

		void handleStartAction(Action& action);
		void handleEndAction(Action& action);

		void sAnimation();
		void sDrawingAnimations(sf::RenderWindow& win);

		void setUpPlayerInput();
		void setUpCollisions();
		void setUpGUIManager();

	public:
		TestScene(GameEngine *engine, const std::string& levelPath);
		~TestScene();

		void init() override;
		void update() override;
		void sDoAction(Action& action) override;
		void sRender() override;

};

