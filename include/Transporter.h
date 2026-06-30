#ifndef TRANSPORTER_H
#define TRANSPORTER_H

#include "Entity.h"
#include <string>
using namespace std;

class Transporter : public Entity {
protected:
    bool assigned;
    bool charge;

public:
    Transporter();
    Transporter(const string& id);
    virtual ~Transporter();

    bool isAssigned() const;
    void setAssigned(bool assigned);
    bool needsCharge() const;
    void setCharge(bool charge);
};

#endif