#pragma once

#include <functional>
#include <memory>
#include "../entity.h"

class CollisionEvent
{
	public: 
		std::shared_ptr<Entity> a;
		std::shared_ptr<Entity> b;
};

using CollisionHandler = std::function<void(const CollisionEvent&)>;


