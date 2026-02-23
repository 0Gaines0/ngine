#pragma once

#include "iComponent.h"

class CGravity : public IComponent
{
	public:
		float gravity = 0;
		CGravity();
		CGravity(float g);
};

