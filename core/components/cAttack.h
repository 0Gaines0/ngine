#pragma once
#include "iComponent.h"
#include "../arthmitic/vector2.h"
#include <string>

class CAttack : public IComponent
{
	public:
		int lastFiredFrame;
		int cooldownFrames;
		int fireFrame;
		int lastAnimationFrame;

		bool pending;
		bool spawnedThisAnimation;

		Vector2 muzzleOffset;
		std::string attackType;

		CAttack();
		CAttack (const std::string& type, const Vector2& muzzleOffset, int cooldownFrames, int fireFrame);


};
