#include "cHitbox.h"

CHitbox::CHitbox()
{

}

CHitbox::CHitbox(const Vector2& half, const Vector2& offset)
{
	this->halfSize = half;
	this->offset = offset;
}
