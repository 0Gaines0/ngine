#pragma once
#include <string>
#include <unordered_map>
#include "../events/collisionEvent.h"  
class CollisionRegistry
{
public:
    CollisionRegistry();

    void on(const std::string& typeA, const std::string& typeB, CollisionHandler handler);

    bool dispatch(const CollisionEvent& event) const;

private:
    static std::string orderedKey(const std::string& a, const std::string& b);

    std::unordered_map<std::string, CollisionHandler> m_handlers;
};

