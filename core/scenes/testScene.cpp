#include "testScene.h"
#include <SFML/Graphics/Color.hpp>
#include <SFML/Graphics/Rect.hpp>
#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/Graphics/Texture.hpp>
#include <SFML/Window/Keyboard.hpp>
#include <cmath>
#include <cstdlib>
#include "../engine/gameEngine.h"
#include "../constants/gameConstants.h"

#include <SFML/Graphics.hpp>
#include <iostream>

TestScene::TestScene(GameEngine *engine, const std::string& levelPath) : Scene(engine), guiManager(&this->entityManager())
{
	this->currentLevelPath = levelPath;
}

TestScene::~TestScene()
{

}

void TestScene::init()
{
	this->setUpPlayerInput();
	this->handleConstructingPlayer();
	this->guiManager.init();

}

void TestScene::handleConstructingPlayer()
{
	this->player = this->entityManager().addEntity(entityTypeConstants::PLAYER_ENTITY_TYPE);
	this->entityBuilder().buildPlayer(this->player);
}

void TestScene::sDoAction(Action& action)
{
	this->handleStartAction(action);
	this->handleEndAction(action);
}

void TestScene::update()
{
	this->entityManager().update();
	this->guiManager.update();
	this->sAnimation();
	this->sRender();
}



void TestScene::sRender()
{
	sf::RenderWindow &win = this->engine()->window();
	win.clear();
	this->guiManager.render(win);
	this->sDrawingAnimations(win);
	win.display();
}



void TestScene::handleStartAction(Action& action)
{
	// Handle user input begin here
	
	if (action.type() == actionConstants::START_ACT)
	{
		CInput& cInput = this->player->getComponent<CInput>();
		CState& cState = this->player->getComponent<CState>();
		if (action.name() == actionConstants::CLOSE_GAME_ACT)
		{
			this->engine()->window().close();
		}
		// EX
		// if (action.name() == characterConstants::PLAYER_WALK_UP)
		// {
		//	cState.state = characterConstants::PLAYER_WALK_UP;
		//	cInput.up = true;
		//}
		}
}

void TestScene::setUpCollisions()
{
	// handle player collision here	
}

void TestScene::handleEndAction(Action& action)
{
	if (action.type() == actionConstants::END_ACT)
	{
		CInput& cInput = this->player->getComponent<CInput>();
		CState& cState = this->player->getComponent<CState>();
		// EX
		// if (action.name() == characterConstants::PLAYER_WALK_UP)
		// {
		//	cState.state = characterConstants::PLAYER_IDLE;
		//	cInput.up = false;
		// }
	}
}

void TestScene::setUpPlayerInput()
{
	this->registerAction(sf::Keyboard::Escape, actionConstants::CLOSE_GAME_ACT);
}

#pragma region "Addtional Systems"

void TestScene::sAnimation()
{
	Assets& assets = this->engine()->getAssets();
	for (auto e : this->entityManager().getEntitiesOfType<CAnimation>())
	{
		CAnimation& eAnimation = e->getComponent<CAnimation>();
		CState& cState = e->getComponent<CState>();
		CTransform& cTransform = e->getComponent<CTransform>();
		if (eAnimation.animation.name() != cState.state)
		{
			eAnimation.setAnimation(*assets.getAnimation(cState.state));
		}
		eAnimation.transform(cTransform);
		eAnimation.animation.update();	
	}
}


void TestScene::sDrawingAnimations(sf::RenderWindow &win)
{
	for (auto& e : this->entityManager().getEntitiesOfType<CAnimation>())
	{
		win.draw(e->getComponent<CAnimation>().animation.sprite());
	}
}



















