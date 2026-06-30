#ifndef MATCHER_H
#define MATCHER_H

#include "ScheduleEntry.h"
#include <vector>
using namespace std;

class Matcher {
private:
	vector<ScheduleEntry> scheduleEntries;

public:
	Matcher();

	bool isMatch(const Shuttle& shuttle,
				 const Passenger& passenger) const;
	vector<ScheduleEntry> generateSchedule(
		const vector<Shuttle>& shuttles,
		const vector<Passenger>& passengers);
	const vector<ScheduleEntry>& getScheduleEntries() const;
	vector<Passenger> getUnmatchedPassengers(
		const vector<Passenger>& passengers) const;
	vector<Shuttle> getUnassignedShuttles(
		const vector<Shuttle>& shuttles) const;
};

#endif
