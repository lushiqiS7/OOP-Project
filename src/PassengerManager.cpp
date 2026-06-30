#include "../include/PassengerManager.h"

PassengerManager::PassengerManager() {}

void PassengerManager::addPassenger(const Passenger& passenger) {
	passengers.push_back(passenger);
}

bool PassengerManager::editPassenger(const string& passengerId,
									 const Passenger& updatedPassenger) {
	for (Passenger& passenger : passengers) {
		if (passenger.getPersonId() == passengerId) {
			passenger = updatedPassenger;
			return true;
		}
	}

	return false;
}

bool PassengerManager::deletePassenger(const string& passengerId) {
	for (vector<Passenger>::iterator it = passengers.begin(); it != passengers.end(); ++it) {
		if (it->getPersonId() == passengerId) {
			passengers.erase(it);
			return true;
		}
	}

	return false;
}

const vector<Passenger>& PassengerManager::getPassengers() const {
	return passengers;
}

void PassengerManager::setPassengers(const vector<Passenger>& passengers) {
	this->passengers = passengers;
}

Passenger* PassengerManager::findPassengerById(const string& passengerId) {
	for (Passenger& passenger : passengers) {
		if (passenger.getPersonId() == passengerId) {
			return &passenger;
		}
	}

	return nullptr;
}

const Passenger* PassengerManager::findPassengerById(const string& passengerId) const {
	for (const Passenger& passenger : passengers) {
		if (passenger.getPersonId() == passengerId) {
			return &passenger;
		}
	}

	return nullptr;
}
