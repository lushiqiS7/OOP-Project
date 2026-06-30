#ifndef ENTITY_H
#define ENTITY_H

#include <string>
using namespace std;

class Entity {
protected:
    string id;

public:
    Entity();
    Entity(const string& id);
    virtual ~Entity();

    string getId() const;
    void setId(const string& id);
    virtual void display() const = 0;
};

#endif