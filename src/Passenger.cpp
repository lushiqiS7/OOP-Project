#include "../include/Passenger.h"
#include <iostream>
using namespace std;

Passenger::Passenger()
    : Transportee() {}

Passenger::Passenger(const string& personId,
                     const string& name)
    : Transportee(personId, name) {}

Passenger::Passenger(const string& passengerId,
                     const string& destination,
                     const string& arrivalTime)
    : Transportee(passengerId, "") {
    addRequest(TransportRequest(destination, arrivalTime));
}

Passenger::~Passenger() {}

void Passenger::addRequest(const TransportRequest& request) {
    transportRequests.push_back(request);
}

const vector<TransportRequest>&
Passenger::getRequests() const {
    return transportRequests;
}

int Passenger::getRequestCount() const {
    return static_cast<int>(transportRequests.size());
}

void Passenger::removeRequest(int index) {
    if (index >= 0 && index < static_cast<int>(transportRequests.size())) {
        transportRequests.erase(transportRequests.begin() + index);
    }
}

string Passenger::getPassengerId() const {
    return getPersonId();
}

string Passenger::getDestination() const {
    if (transportRequests.empty()) {
        return "";
    }
    return transportRequests.front().getDestination();
}

string Passenger::getArrivalTime() const {
    if (transportRequests.empty()) {
        return "";
    }
    return transportRequests.front().getArrivalTime();
}

void Passenger::setDestination(const string& destination) {
    if (transportRequests.empty()) {
        transportRequests.push_back(TransportRequest(destination, ""));
        return;
    }

    transportRequests.front().setDestination(destination);
}

void Passenger::setArrivalTime(const string& arrivalTime) {
    if (transportRequests.empty()) {
        transportRequests.push_back(TransportRequest("", arrivalTime));
        return;
    }

    transportRequests.front().setArrivalTime(arrivalTime);
}

void Passenger::display() const {
    cout << "Passenger ID: " << getPersonId();
    if (!getName().empty()) {
        cout << " | Name: " << getName();
    }

    if (!transportRequests.empty()) {
        cout << " | Destination: " << getDestination();
        cout << " | Arrival Time: " << getArrivalTime();
    }

    cout << endl;
}