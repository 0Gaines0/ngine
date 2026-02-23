#pragma once
#include "iComponent.h"
#include "../arthmitic/vector2.h"

class CLight : public IComponent
{

	public:
		float radius;
		float intensity;
		int rays;
		float maxDistance;
		Vector2 pos;

		CLight();
		CLight(float rad, float intense,int rays, float distance, const Vector2& pos);

};
