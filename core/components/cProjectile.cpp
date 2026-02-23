#include "cProjectile.h"

CProjectile::CProjectile(const Vector2& origin, float maxDist, float arcDist)
{
	this->origin = origin;
	this->maxDistance = maxDist;
	this->arcStartDistance = arcDist;
	this->gravityEnabled = false;
	this->killOnGround = true;
	this->useHorizontalRange = true;
}
