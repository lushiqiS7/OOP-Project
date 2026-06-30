#ifndef SHUTTLE_H
#define SHUTTLE_H

#include "Vehicle.h"
#include <string>
using namespace std;

class Shuttle : public Vehicle {
private:
    string shuttleId;
    string destination;
    string arrivalTime;

public:
    Shuttle();
    Shuttle(const string& id,
            int fuelLevel,
            int topSpeed);
    Shuttle(const string& shuttleId,
            const string& destination,
            const string& arrivalTime);
    ~Shuttle();

    string getShuttleId() const;
    string getDestination() const;
    string getArrivalTime() const;
    void setDestination(const string& destination);
    void setArrivalTime(const string& arrivalTime);
    void drive() override;
    void display() const override;
};

#endif