#include "../include/Transportee.h"

Transportee::Transportee() : Entity(), personId(""), name("") {}

Transportee::Transportee(const string& personId,
                         const string& name)
    : Entity(personId), personId(personId), name(name) {}

Transportee::~Transportee() {}

string Transportee::getPersonId() const {
    return personId;
}

string Transportee::getName() const {
    return name;
}

void Transportee::setPersonId(const string& personId) {
    this->personId = personId;
    setId(personId);
}

void Transportee::setName(const string& name) {
    this->name = name;
}