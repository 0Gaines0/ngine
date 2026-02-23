#include "cLight.h"

CLight::CLight()
{
	this->radius = 100.0f;
	this->intensity = 1.0f;
	this->rays = 128;

}

CLight::CLight(float rad, float intense, int rays, float distance, const Vector2& pos)
{
	this->radius = rad;
	this->intensity = intense;
	this->pos = pos;
	this->rays = rays;
	this->maxDistance = distance;
}


