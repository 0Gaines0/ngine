#include "playerGUI.h"
#include <SFML/Graphics/Color.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/System/Vector2.hpp>
#include <memory>
#include "../components/components.h"

PlayerGUI::PlayerGUI()
{
	this->active = false;
}

PlayerGUI::PlayerGUI(std::shared_ptr<Entity> entity)
{
	this->player = entity;
	this->active = false;
}

PlayerGUI::~PlayerGUI()
{

}

void PlayerGUI::init()
{
	this->active = true;
	CHealth& cHealth = this->player->getComponent<CHealth>();
	this->hpBarBack.setSize(sf::Vector2f(cHealth.health, 10));
	this->hpBarBack.setOutlineThickness(2.0);
	this->hpBarBack.setOutlineColor(sf::Color::White);
	this->hpBarBack.setFillColor(sf::Color::Black);
	this->hpBarBack.setScale(0.5f, 0.5f);

	this->hpBarFront.setSize(sf::Vector2f(cHealth.health, 10));
	this->hpBarFront.setFillColor(sf::Color::Green);
	this->hpBarFront.setScale(0.5f, 0.5f);
}

void PlayerGUI::update()
{
	CHealth& cHealth = this->player->getComponent<CHealth>();
	this->hpBarFront.setSize(sf::Vector2f(cHealth.health, 10));
 	CTransform& cTransform = this->player->getComponent<CTransform>();
	CAnimation& cAnimation = this->player->getComponent<CAnimation>();
	
	float xBesidePlayer = cTransform.position.x - (cAnimation.animation.sprite().getGlobalBounds().width / 4);
	float yAbovePlayer = cTransform.position.y - (cAnimation.animation.sprite().getGlobalBounds().height / 1.5);

	this->hpBarBack.setPosition(xBesidePlayer, yAbovePlayer);
	this->hpBarFront.setPosition(xBesidePlayer, yAbovePlayer);
}

void PlayerGUI::render(sf::RenderWindow& win)
{
	win.draw(this->hpBarBack);
	win.draw(this->hpBarFront);
}

bool PlayerGUI::isInActive() const 
{
	return this->active;
}

void PlayerGUI::setPlayerEntitiy(std::shared_ptr<Entity> e)
{
	this->player = e;
}
