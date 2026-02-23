#pragma once

#include "iComponent.h"
#include "../arthmitic/vector2.h"

class CProjectile : public IComponent
{

	public:
		Vector2 origin;
		float maxDistance;
		float arcStartDistance;
		bool gravityEnabled;
		bool killOnGround;
		bool useHorizontalRange;

		CProjectile();

		CProjectile(const Vector2& origin, float maxDist, float arcDist);

};
