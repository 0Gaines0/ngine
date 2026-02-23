#include "cBoundingBox.h"

CBoundingBox::CBoundingBox()
{

}

CBoundingBox::CBoundingBox(const Vector2& size)
{
	this->size = size;
	this->halfSize = Vector2(this->size.x / 2, this->size.y / 2);
}
