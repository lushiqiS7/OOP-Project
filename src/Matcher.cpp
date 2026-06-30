#include "../include/Matcher.h"

Matcher::Matcher() {}

bool Matcher::isMatch(const Shuttle& shuttle,
					  const Passenger& passenger) const {
	return !shuttle.getShuttleId().empty() &&
		   !passenger.getPassengerId().empty() &&
		   shuttle.getDestination() == passenger.getDestination() &&
		   shuttle.getArrivalTime() == passenger.getArrivalTime();
}

vector<ScheduleEntry> Matcher::generateSchedule(
	const vector<Shuttle>& shuttles,
	const vector<Passenger>& passengers) {
	scheduleEntries.clear();

	vector<bool> shuttleMatched(shuttles.size(), false);
	vector<bool> passengerMatched(passengers.size(), false);

	for (size_t shuttleIndex = 0; shuttleIndex < shuttles.size(); ++shuttleIndex) {
		for (size_t passengerIndex = 0; passengerIndex < passengers.size(); ++passengerIndex) {
			if (shuttleMatched[shuttleIndex] || passengerMatched[passengerIndex]) {
				continue;
			}

			if (isMatch(shuttles[shuttleIndex], passengers[passengerIndex])) {
				scheduleEntries.push_back(
					ScheduleEntry(shuttles[shuttleIndex], passengers[passengerIndex]));
				shuttleMatched[shuttleIndex] = true;
				passengerMatched[passengerIndex] = true;
				break;
			}
		}
	}

	return scheduleEntries;
}

const vector<ScheduleEntry>& Matcher::getScheduleEntries() const {
	return scheduleEntries;
}

vector<Passenger> Matcher::getUnmatchedPassengers(
	const vector<Passenger>& passengers) const {
	vector<Passenger> unmatchedPassengers;

	for (const Passenger& passenger : passengers) {
		bool matched = false;
		for (const ScheduleEntry& entry : scheduleEntries) {
			if (entry.getPassenger().getPassengerId() == passenger.getPassengerId()) {
				matched = true;
				break;
			}
		}

		if (!matched) {
			unmatchedPassengers.push_back(passenger);
		}
	}

	return unmatchedPassengers;
}

vector<Shuttle> Matcher::getUnassignedShuttles(
	const vector<Shuttle>& shuttles) const {
	vector<Shuttle> unassignedShuttles;

	for (const Shuttle& shuttle : shuttles) {
		bool matched = false;
		for (const ScheduleEntry& entry : scheduleEntries) {
			if (entry.getShuttle().getShuttleId() == shuttle.getShuttleId()) {
				matched = true;
				break;
			}
		}

		if (!matched) {
			unassignedShuttles.push_back(shuttle);
		}
	}

	return unassignedShuttles;
}
