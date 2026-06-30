#ifndef VEHICLE_H
#define VEHICLE_H

#include "Transporter.h"
#include <string>
using namespace std;

class Vehicle : public Transporter {
private:
    int topSpeed;
    int fuelLevel;

public:
    Vehicle();
    Vehicle(const string& id,
            int fuelLevel,
            int topSpeed);
    virtual ~Vehicle();

    int getTopSpeed() const;
    int getFuelLevel() const;
    void refuel(int level);
    virtual void drive() = 0;
};

#endif