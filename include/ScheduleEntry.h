#ifndef SCHEDULEENTRY_H
#define SCHEDULEENTRY_H

#include "Shuttle.h"
#include "Passenger.h"
#include <string>
using namespace std;

class ScheduleEntry {
private:
    Shuttle shuttle;
    Passenger passenger;

public:
    ScheduleEntry();
    ScheduleEntry(const Shuttle& shuttle,
                  const Passenger& passenger);

    const Shuttle& getShuttle() const;
    const Passenger& getPassenger() const;
    string toFileString() const;
    void display() const;
};

#endif