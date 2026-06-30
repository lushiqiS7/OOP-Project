#ifndef TRANSPORTEE_H
#define TRANSPORTEE_H

#include "Entity.h"
#include <string>
using namespace std;

class Transportee : public Entity {
protected:
    string personId;
    string name;

public:
    Transportee();
    Transportee(const string& personId, const string& name);
    virtual ~Transportee();

    string getPersonId() const;
    string getName() const;
    void setPersonId(const string& personId);
    void setName(const string& name);
};

#endif