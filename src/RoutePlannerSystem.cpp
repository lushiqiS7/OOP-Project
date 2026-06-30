#include "../include/RoutePlannerSystem.h"
#include <iostream>

using namespace std;

RoutePlannerSystem::RoutePlannerSystem() {}

void RoutePlannerSystem::loadData(const string& folderPath) {
	vector<Shuttle> shuttles = fileHandler.loadShuttles(folderPath);
	vector<Passenger> passengers = fileHandler.loadPassengers(folderPath);

	shuttleManager.setShuttles(shuttles);
	passengerManager.setPassengers(passengers);
	generateSchedule();
}

void RoutePlannerSystem::generateSchedule() {
	matcher.generateSchedule(shuttleManager.getShuttles(), passengerManager.getPassengers());
}

void RoutePlannerSystem::displaySchedule() const {
	const vector<ScheduleEntry>& scheduleEntries = matcher.getScheduleEntries();

	if (scheduleEntries.empty()) {
		cout << "No matched schedule entries found." << endl;
		return;
	}

	cout << "Matched Schedule" << endl;
	for (const ScheduleEntry& entry : scheduleEntries) {
		entry.display();
	}
}

void RoutePlannerSystem::displayUnassignedShuttles() const {
	vector<Shuttle> unassignedShuttles = matcher.getUnassignedShuttles(shuttleManager.getShuttles());

	if (unassignedShuttles.empty()) {
		cout << "No unassigned shuttles found." << endl;
		return;
	}

	cout << "Unassigned Shuttles" << endl;
	for (const Shuttle& shuttle : unassignedShuttles) {
		shuttle.display();
	}
}

void RoutePlannerSystem::displayUnmatchedPassengers() const {
	vector<Passenger> unmatchedPassengers = matcher.getUnmatchedPassengers(passengerManager.getPassengers());

	if (unmatchedPassengers.empty()) {
		cout << "No unmatched passengers found." << endl;
		return;
	}

	cout << "Unmatched Passengers" << endl;
	for (const Passenger& passenger : unmatchedPassengers) {
		passenger.display();
	}
}

void RoutePlannerSystem::saveSchedule(const string& fileName) const {
	fileHandler.saveSchedule(fileName, matcher.getScheduleEntries());
}

void RoutePlannerSystem::addPassenger(const Passenger& passenger) {
	passengerManager.addPassenger(passenger);
	generateSchedule();
}

bool RoutePlannerSystem::editPassenger(const string& passengerId,
									   const Passenger& updatedPassenger) {
	bool changed = passengerManager.editPassenger(passengerId, updatedPassenger);
	if (changed) {
		generateSchedule();
	}

	return changed;
}

bool RoutePlannerSystem::deletePassenger(const string& passengerId) {
	bool changed = passengerManager.deletePassenger(passengerId);
	if (changed) {
		generateSchedule();
	}

	return changed;
}

void RoutePlannerSystem::addShuttle(const Shuttle& shuttle) {
	shuttleManager.addShuttle(shuttle);
	generateSchedule();
}

bool RoutePlannerSystem::editShuttle(const string& shuttleId,
									 const Shuttle& updatedShuttle) {
	bool changed = shuttleManager.editShuttle(shuttleId, updatedShuttle);
	if (changed) {
		generateSchedule();
	}

	return changed;
}

bool RoutePlannerSystem::deleteShuttle(const string& shuttleId) {
	bool changed = shuttleManager.deleteShuttle(shuttleId);
	if (changed) {
		generateSchedule();
	}

	return changed;
}

const ShuttleManager& RoutePlannerSystem::getShuttleManager() const {
	return shuttleManager;
}

const PassengerManager& RoutePlannerSystem::getPassengerManager() const {
	return passengerManager;
}

const Matcher& RoutePlannerSystem::getMatcher() const {
	return matcher;
}
