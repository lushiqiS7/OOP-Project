#include "../include/Entity.h"

Entity::Entity() : id("") {}

Entity::Entity(const string& id) : id(id) {}

Entity::~Entity() {}

string Entity::getId() const {
    return id;
}

void Entity::setId(const string& id) {
    this->id = id;
}