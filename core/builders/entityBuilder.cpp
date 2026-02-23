#include "entityBuilder.h"
#include <SFML/Graphics/Color.hpp>
#include <SFML/Graphics/Rect.hpp>
#include <memory>
#include "../components/components.h"
#include "../constants/gameConstants.h"

EntityBuilder::EntityBuilder()
{

}

EntityBuilder::EntityBuilder(Assets& assets)
{
	this->assets = assets;
}

void EntityBuilder::buildPlayer(std::shared_ptr<Entity> e)
{
	auto pos = Vector2(300, 621);
	auto velocity = Vector2(1.0,1.0);
	auto scale = Vector2(characterConstants::PLAYER_SCALE,characterConstants::PLAYER_SCALE);
	float angle = 0;
	e->addComponent<CTransform>(pos, velocity, scale, angle);
	e->addComponent<CInput>();

	auto animation = this->assets.getAnimation(characterConstants::PLAYER_IDLE);
	animation->sprite().setPosition(e->getComponent<CTransform>().position.x, e->getComponent<CTransform>().position.y);
	animation->sprite().setScale(e->getComponent<CTransform>().scale.x, e->getComponent<CTransform>().scale.y);
	e->addComponent<CAnimation>(*animation, true);
	e->addComponent<CState>();
	e->getComponent<CState>().state = characterConstants::PLAYER_IDLE;

	e->addComponent<CGravity>(characterConstants::PLAYER_GRAVITY);
	sf::FloatRect playerRect = animation->sprite().getGlobalBounds();

	Vector2 fireBallPos(playerRect.left + playerRect.width, playerRect.top + 25.0f);
	e->addComponent<CAttack>(entityTypeConstants::PROJECTILE_FIREBALL, fireBallPos, 12, 5);
	e->addComponent<CHealth>(healthConstants::PLAYER_FULL_HEALTH);

}

void EntityBuilder::buildFireBall(std::shared_ptr<Entity> e, int currentFrame)
{
	auto pos = Vector2(630, 640);
	auto velocity = Vector2(1.5, 0);
	auto scale = Vector2(1.5, 1.5);
	float angle = 0;
	e->addComponent<CTransform>(pos, velocity, scale, angle);

	auto animation = this->assets.getAnimation(projectileConstants::FIREBALL);
	animation->sprite().setPosition(pos.x, pos.y);
	animation->sprite().setScale(scale.x, scale.y);
	e->addComponent<CAnimation>(*animation, true);
	e->addComponent<CState>();
	e->getComponent<CState>().state = projectileConstants::FIREBALL;
	e->addComponent<CGravity>(projectileConstants::FIREBALL_GRAVITY);
	e->addComponent<CLifeSpan>(projectileConstants::FIREBALL_LIFESPAN, currentFrame);
}

void EntityBuilder::buildProjectile(std::shared_ptr<Entity> e, const Vector2& pos, const Vector2& velocity, const Vector2& scale, float angle, const std::string& animationName, float gravity, int lifeSpanFrames, int currentFrame)
{
	e->addComponent<CTransform>(pos, velocity, scale, angle);
	auto animation = this->assets.getAnimation(animationName);
	animation->sprite().setPosition(pos.x, pos.y);
	animation->sprite().setScale(scale.x, scale.y);
	e->addComponent<CAnimation>(*animation, true);
	e->addComponent<CState>();
	e->getComponent<CState>().state = animationName;
	e->addComponent<CGravity>(gravity);
	e->addComponent<CHitbox>(Vector2(animation->sprite().getGlobalBounds().getSize().x / 2, animation->sprite().getGlobalBounds().getSize().y / 2), Vector2(0.f,0.f));
	//e->addComponent<CLifeSpan>(lifeSpanFrames, currentFrame);
}

void EntityBuilder::buildProjectileExplosion(std::shared_ptr<Entity> e, const Vector2& pos, const Vector2& scale, float angle, const std::string& animationName, int lifeSpanFrames, int currentFrame)
{
	e->addComponent<CTransform>(pos, Vector2(0,0), scale, angle);
	auto animation = this->assets.getAnimation(animationName);
	animation->sprite().setPosition(pos.x, pos.y);
	animation->sprite().setScale(scale.x, scale.y);
	e->addComponent<CAnimation>(*animation, true);
	e->addComponent<CLifeSpan>(lifeSpanFrames, currentFrame);
	e->addComponent<CState>();
	e->getComponent<CState>().state = animationName;

}

void EntityBuilder::buildLargePlantEnemy(std::shared_ptr<Entity> e, const Vector2& pos, const Vector2& velocity, const Vector2& scale)
{
	e->addComponent<CTransform>(pos, velocity, scale, 0.0f);

	auto animation = this->assets.getAnimation(characterConstants::LARGE_PLANT_IDLE);
	animation->sprite().setPosition(pos.x, pos.y);
	animation->sprite().setScale(scale.x, scale.y);

	e->addComponent<CAnimation>(*animation, true);
	e->addComponent<CState>();
	e->getComponent<CState>().state = characterConstants::LARGE_PLANT_IDLE;
	e->addComponent<CGravity>(0.6f);
	e->addComponent<CHitbox>(Vector2(animation->sprite().getGlobalBounds().getSize().x / 2, animation->sprite().getGlobalBounds().getSize().y / 2), Vector2(0.f,0.f));
	e->addComponent<CHealth>(healthConstants::ENEMY_FULL_HEALTH);

}

