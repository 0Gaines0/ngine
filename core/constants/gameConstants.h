#pragma once

#include <string>

namespace healthConstants
{
	constexpr float PLAYER_FULL_HEALTH = 100;
	constexpr float ENEMY_FULL_HEALTH = 60;
}

namespace characterConstants
{
	constexpr float PLAYER_SCALE = 2.0f;
	constexpr float PLAYER_MOVE_SPEED = 1.5f;
	constexpr float PLAYER_JUMP_IMPULSE = 20.0f;
	constexpr float PLAYER_GRAVITY = 0.6f;

	const std::string PLAYER_IDLE = "PLAYER_IDLE";
	const std::string PLAYER_WALK_STATE = "PLAYER_WALK";
	const std::string PLAYER_WALK_LEFT = "PLAYER_WALK_LEFT";
	const std::string PLAYER_WALK_RIGHT = "PLAYER_WALK_RIGHT";
	const std::string PLAYER_WALK_UP = "PLAYER_WALK_UP";
	const std::string PLAYER_WALK_DOWN = "PLAYER_WALK_DOWN";
	const std::string PLAYER_PROJECTILE_ATTACK_ONE = "PLAYER_PROJECTILE_ATTACK_ONE";
	const std::string PLAYER_FALLING = "PLAYER_FALLING";
	const std::string PLAYER_JUMPING = "PLAYER_JUMPING";
	const std::string PLAYER_HIT = "PLAYER_HIT";

	const std::string LARGE_PLANT_IDLE = "LARGE_PLANT_IDLE";
	const std::string LARGE_PLANT_HURT = "LARGE_PLANT_HURT";
}

namespace actionConstants
{
	const std::string CLOSE_GAME_ACT = "CLOSE_GAME";
	const std::string START_ACT = "START";
	const std::string END_ACT = "END";
	
}

namespace tileConstants
{
	const std::string TILESET_TEXTURE = "TEST_TILESET";
	const std::string OAK_TILESET_TEXTURE = "OAK_WOOD_TILE_SET";
	const std::string BACKGROUND_LAYER_ONE = "BACKGROUND_LAYER_ONE";
	constexpr int PLATFORM_TILESET_SIZE = 24;
}

namespace entityTypeConstants {
const std::string PLAYER_ENTITY_TYPE = "PLAYER";
const std::string ENEMY_ENTITY_TYPE = "ENEMY";
const std::string LARGE_PLANT_ENEMY = "LARGE_PLANT_ENEMY";
const std::string PROJECTILE_EXPLOSION = "PROJECTILE_EXPLOSION";
const std::string PROJECTILE_FIREBALL = "PROJECTILE_FIREBALL";

}

namespace platformConstants
{
	constexpr int GROUND_Y = 673;
}

namespace projectileConstants {
	const std::string FIREBALL = "PROJECTILE_FIREBALL";
	const std::string FIREBALL_EXPLOSION = "PROJECTILE_FIREBALL_EXPLOSION";
	constexpr float FIREBALL_GRAVITY = 0.05f;
	constexpr float FIREBALL_SPEED = 4.0f;
	constexpr float FIREBALL_LIFESPAN = 10.0f;
	constexpr float FIREBALL_SCALE = 1.5f;
	constexpr float FIREBALL_EXPLOSION_SCALE = 1.0f;
	constexpr float FIREBALL_MAX_DISTANCE = 800.0f;
	constexpr float FIREBALL_ARC_START = 420.0f;
}

namespace damageConstants {
	constexpr float FIREBALL_DAMAGE = 1.5;

}



