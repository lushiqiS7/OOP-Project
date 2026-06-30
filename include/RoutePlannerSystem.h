#ifndef ROUTEPLANNERSYSTEM_H
#define ROUTEPLANNERSYSTEM_H

#include "FileHandler.h"
#include "Matcher.h"
#include "PassengerManager.h"
#include "ShuttleManager.h"
#include <string>
using namespace std;

class RoutePlannerSystem {
private:
	ShuttleManager shuttleManager;
	PassengerManager passengerManager;
	Matcher matcher;
	FileHandler fileHandler;

public:
	RoutePlannerSystem();

	void loadData(const string& folderPath);
	void generateSchedule();
	void displaySchedule() const;
	void displayUnassignedShuttles() const;
	void displayUnmatchedPassengers() const;
	void saveSchedule(const string& fileName) const;

	void addPassenger(const Passenger& passenger);
	bool editPassenger(const string& passengerId,
					   const Passenger& updatedPassenger);
	bool deletePassenger(const string& passengerId);

	void addShuttle(const Shuttle& shuttle);
	bool editShuttle(const string& shuttleId,
					 const Shuttle& updatedShuttle);
	bool deleteShuttle(const string& shuttleId);

	const ShuttleManager& getShuttleManager() const;
	const PassengerManager& getPassengerManager() const;
	const Matcher& getMatcher() const;
};

#endif
