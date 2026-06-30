#include "../include/TransportRequest.h"
#include <iostream>

TransportRequest::TransportRequest()
    : destination(""), arrivalTime("") {}

TransportRequest::TransportRequest(
    const string& destination,
    const string& arrivalTime)
    : destination(destination),
      arrivalTime(arrivalTime) {}

string TransportRequest::getDestination() const {
    return destination;
}

string TransportRequest::getArrivalTime() const {
    return arrivalTime;
}

void TransportRequest::setDestination(
    const string& destination) {
    this->destination = destination;
}

void TransportRequest::setArrivalTime(
    const string& arrivalTime) {
    this->arrivalTime = arrivalTime;
}

void TransportRequest::display() const {
    cout << destination << " at " << arrivalTime;
}