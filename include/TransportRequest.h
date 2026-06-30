#ifndef TRANSPORTREQUEST_H
#define TRANSPORTREQUEST_H

#include <string>
using namespace std;

class TransportRequest {
private:
    string destination;
    string arrivalTime;

public:
    TransportRequest();
    TransportRequest(const string& destination,
                     const string& arrivalTime);

    string getDestination() const;
    string getArrivalTime() const;
    void setDestination(const string& destination);
    void setArrivalTime(const string& arrivalTime);
    void display() const;
};

#endif