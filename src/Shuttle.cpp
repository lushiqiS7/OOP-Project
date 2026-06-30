#include "../include/Shuttle.h"
#include <iostream>
using namespace std;

Shuttle::Shuttle()
    : Vehicle(), shuttleId(""), destination(""), arrivalTime("") {}

Shuttle::Shuttle(const string& id,
                 int fuelLevel,
                 int topSpeed)
    : Vehicle(id, fuelLevel, topSpeed),
      shuttleId(id),
      destination(""),
      arrivalTime("") {}

Shuttle::Shuttle(const string& shuttleId,
                 const string& destination,
                 const string& arrivalTime)
    : Vehicle(shuttleId, 0, 0),
      shuttleId(shuttleId),
      destination(destination),
      arrivalTime(arrivalTime) {}

Shuttle::~Shuttle() {}

string Shuttle::getShuttleId() const {
    return shuttleId;
}

string Shuttle::getDestination() const {
    return destination;
}

string Shuttle::getArrivalTime() const {
    return arrivalTime;
}

void Shuttle::setDestination(const string& destination) {
    this->destination = destination;
}

void Shuttle::setArrivalTime(const string& arrivalTime) {
    this->arrivalTime = arrivalTime;
}

void Shuttle::drive() {
    cout << "Shuttle " << getShuttleId() << " is driving." << endl;
}

void Shuttle::display() const {
    cout << "Shuttle ID: " << shuttleId;
    cout << " | Destination: " << destination;
    cout << " | Arrival Time: " << arrivalTime;
    cout << " | Assigned: " << (isAssigned() ? "Yes" : "No");
    cout << " | Needs Charge: " << (needsCharge() ? "Yes" : "No");
    cout << " | Fuel Level: " << getFuelLevel();
    cout << " | Top Speed: " << getTopSpeed();
    cout << endl;
}