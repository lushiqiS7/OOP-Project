#include "../include/ScheduleEntry.h"
#include <iostream>
using namespace std;

ScheduleEntry::ScheduleEntry()
    : shuttle(), passenger() {}

ScheduleEntry::ScheduleEntry(const Shuttle& shuttle,
                             const Passenger& passenger)
    : shuttle(shuttle), passenger(passenger) {}

const Shuttle& ScheduleEntry::getShuttle() const {
    return shuttle;
}

const Passenger& ScheduleEntry::getPassenger() const {
    return passenger;
}

void ScheduleEntry::display() const {
    cout << "Shuttle " << shuttle.getShuttleId()
         << " <-> Passenger " << passenger.getPassengerId()
         << " | Destination: " << shuttle.getDestination()
         << " | Arrival Time: " << shuttle.getArrivalTime()
         << endl;
}

string ScheduleEntry::toFileString() const {
    if (shuttle.getShuttleId().empty() || passenger.getPassengerId().empty()) {
        return "";
    }

    string result = "";
    result += "ShuttleID:" + shuttle.getShuttleId();
    result += ",PassengerID:" + passenger.getPassengerId();
    result += ",Destination:" + shuttle.getDestination();
    result += ",ArrivalTime:" + shuttle.getArrivalTime();
    return result;
}