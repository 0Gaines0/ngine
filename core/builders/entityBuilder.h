#pragma once

#include <memory>
#include "../entity.h"
#include "../resources/assets.h"

class EntityBuilder
{

	private:
		Assets assets;

	public:
		EntityBuilder();
		EntityBuilder(Assets& assets);
		void buildPlayer(std::shared_ptr<Entity> e);
		void buildFireBall(std::shared_ptr<Entity> e, int currentFrame);

		void buildProjectile(std::shared_ptr<Entity> e, const Vector2& pos, const Vector2& velocity, const Vector2& scale, float angle, const std::string& animationName, float gravity, int lifeSpanFrames, int currentFrame);
		void buildProjectileExplosion(std::shared_ptr<Entity> e, const Vector2& pos, const Vector2& scale, float angle, const std::string& animationName, int lifeSpanFrames, int currentFrame);

		void buildLargePlantEnemy(std::shared_ptr<Entity> e, const Vector2& pos, const Vector2& velocity, const Vector2& scale);

};
