#ifndef PASSENGERMANAGER_H
#define PASSENGERMANAGER_H

#include "Passenger.h"
#include <vector>
#include <string>
using namespace std;

class PassengerManager {
private:
    vector<Passenger> passengers;

public:
    PassengerManager();

    void addPassenger(const Passenger& passenger);
    bool editPassenger(const string& passengerId,
                       const Passenger& updatedPassenger);
    bool deletePassenger(const string& passengerId);
    const vector<Passenger>& getPassengers() const;
    void setPassengers(const vector<Passenger>& passengers);
    Passenger* findPassengerById(const string& passengerId);
    const Passenger* findPassengerById(const string& passengerId) const;
};

#endif