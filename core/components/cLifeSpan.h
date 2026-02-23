#pragma once
#include "iComponent.h"

class CLifeSpan : public IComponent
{
	public:
		int lifeSpan = 0;
		int frameCreated = 0;
		CLifeSpan();
		CLifeSpan(int duration, int frame);
};
