#pragma once

#include "iComponent.h"
#include "../arthmitic/vector2.h"

class CHitbox : public IComponent
{

	public:
		Vector2 halfSize;
		Vector2 offset;

		CHitbox();
		CHitbox(const Vector2& half, const Vector2& offset);




};
