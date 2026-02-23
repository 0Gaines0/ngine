#pragma once
#include "iComponent.h"

class CHealth : public IComponent
{
	public:
		float health;
		CHealth();
		CHealth(float fullHealth);
};

