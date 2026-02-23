#include "cLifeSpan.h"

CLifeSpan::CLifeSpan()
{
	this->lifeSpan = 0;
	this->frameCreated = 0;
}

CLifeSpan::CLifeSpan(int duration, int frame)
{
	this->lifeSpan = duration;
	this->frameCreated = frame;
}
