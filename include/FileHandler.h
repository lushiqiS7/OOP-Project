#ifndef FILEHANDLER_H
#define FILEHANDLER_H

#include "Passenger.h"
#include "ScheduleEntry.h"
#include "Shuttle.h"
#include <string>
#include <vector>
using namespace std;

class FileHandler {
public:
	FileHandler();

	vector<Shuttle> loadShuttles(const string& folderPath);
	vector<Passenger> loadPassengers(const string& folderPath);
	Shuttle parseShuttleLine(const string& line);
	Passenger parsePassengerLine(const string& line);
	void saveSchedule(const string& fileName,
					  const vector<ScheduleEntry>& schedule) const;
};

#endif
