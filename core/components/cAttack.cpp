#include "cAttack.h"

CAttack::CAttack()
{
	this->lastFiredFrame = -1;
}

CAttack::CAttack(const std::string& type, const Vector2& muzzleOffset, int cooldownFrames, int fireFrame)
{
	this->lastFiredFrame = -1;
	this->lastAnimationFrame = -1;

	this->attackType = type;
	this->muzzleOffset = muzzleOffset;
	this->cooldownFrames = cooldownFrames;
	this->fireFrame = fireFrame;

	this->pending = false;
	this->spawnedThisAnimation = false;

}

