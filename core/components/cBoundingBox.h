#pragma once
#include "iComponent.h"
#include "../arthmitic/vector2.h"

class CBoundingBox : public IComponent
{
	public:
		Vector2 size;
		Vector2 halfSize;

		CBoundingBox();
		CBoundingBox(const Vector2& size);
};
