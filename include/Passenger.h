#ifndef PASSENGER_H
#define PASSENGER_H

#include "Transportee.h"
#include "TransportRequest.h"
#include <vector>
using namespace std;

class Passenger : public Transportee {
private:
    vector<TransportRequest> transportRequests;

public:
    Passenger();
    Passenger(const string& personId, const string& name);
    Passenger(const string& passengerId,
              const string& destination,
              const string& arrivalTime);
    ~Passenger();

    void addRequest(const TransportRequest& request);
    const vector<TransportRequest>& getRequests() const;
    int getRequestCount() const;
    void removeRequest(int index);
    string getPassengerId() const;
    string getDestination() const;
    string getArrivalTime() const;
    void setDestination(const string& destination);
    void setArrivalTime(const string& arrivalTime);
    void display() const override;
};

#endif