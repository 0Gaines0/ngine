#include "enemyGUI.h"
#include <SFML/Graphics/RenderWindow.hpp>
#include <memory>
#include "../components/components.h"

EnemyGUI::EnemyGUI(std::shared_ptr<Entity> e)
{
	this->enemy = e;
}

EnemyGUI::~EnemyGUI()
{

}

bool EnemyGUI::isInActive()
{
	return this->enemy->isActive();
}

void EnemyGUI::init()
{
	CHealth& cHealth = this->enemy->getComponent<CHealth>();
	this->hpBarBack.setSize(sf::Vector2f(cHealth.health, 10));
	this->hpBarBack.setOutlineThickness(2.0);
	this->hpBarBack.setOutlineColor(sf::Color::White);
	this->hpBarBack.setFillColor(sf::Color::Black);
	this->hpBarBack.setScale(0.5f, 0.5f);

	this->hpBarFront.setSize(sf::Vector2f(cHealth.health, 10));
	this->hpBarFront.setFillColor(sf::Color::Red);
	this->hpBarFront.setScale(0.5f, 0.5f);
}

void EnemyGUI::update()
{
	CHealth& cHealth = this->enemy->getComponent<CHealth>();
	this->hpBarFront.setSize(sf::Vector2f(cHealth.health, 10));
 	CTransform& cTransform = this->enemy->getComponent<CTransform>();
	CAnimation& cAnimation = this->enemy->getComponent<CAnimation>();
	
	float xBesidePlayer = cTransform.position.x - (cAnimation.animation.sprite().getGlobalBounds().width / 4);
	float yAbovePlayer = cTransform.position.y - (cAnimation.animation.sprite().getGlobalBounds().height / 1.5);

	this->hpBarBack.setPosition(xBesidePlayer, yAbovePlayer);
	this->hpBarFront.setPosition(xBesidePlayer, yAbovePlayer);
}

void EnemyGUI::render(sf::RenderWindow& win)
{
	win.draw(this->hpBarBack);
	win.draw(this->hpBarFront);
}
