#include "../include/Vehicle.h"

Vehicle::Vehicle()
    : Transporter(), topSpeed(0), fuelLevel(0) {}

Vehicle::Vehicle(const string& id,
                 int fuelLevel,
                 int topSpeed)
    : Transporter(id),
      topSpeed(topSpeed),
      fuelLevel(fuelLevel) {}

Vehicle::~Vehicle() {}

int Vehicle::getTopSpeed() const {
    return topSpeed;
}

int Vehicle::getFuelLevel() const {
    return fuelLevel;
}

void Vehicle::refuel(int level) {
    fuelLevel += level;
}