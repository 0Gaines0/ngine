#include "collisionRegistry.h"
#include "../constants/gameConstants.h"

CollisionRegistry::CollisionRegistry()
{
}

std::string CollisionRegistry::orderedKey(const std::string& a, const std::string& b)
{
    return (a <= b) ? (a + "|" + b) : (b + "|" + a);
}

void CollisionRegistry::on(const std::string& typeA, const std::string& typeB, CollisionHandler handler)
{
    m_handlers[orderedKey(typeA, typeB)] = std::move(handler);
}

bool CollisionRegistry::dispatch(const CollisionEvent& event) const
{
    auto it = m_handlers.find(orderedKey(event.a->type(), event.b->type()));
    if (it == m_handlers.end()) return false;

    it->second(event);  
    return true;
}

