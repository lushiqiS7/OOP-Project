#include "../include/FileHandler.h"
#include <fstream>
#include <sstream>
#include <iostream>

using namespace std;

namespace {
string trim(const string& value) {
	size_t start = value.find_first_not_of(" \t\r\n");
	if (start == string::npos) {
		return "";
	}

	size_t end = value.find_last_not_of(" \t\r\n");
	return value.substr(start, end - start + 1);
}

vector<string> splitCsvLine(const string& line) {
	vector<string> parts;
	string part;
	stringstream stream(line);

	while (getline(stream, part, ',')) {
		parts.push_back(trim(part));
	}

	return parts;
}

string combinePath(const string& basePath, const string& childPath) {
	if (basePath.empty()) {
		return childPath;
	}

	char lastCharacter = basePath.back();
	if (lastCharacter == '/' || lastCharacter == '\\') {
		return basePath + childPath;
	}

	return basePath + "/" + childPath;
}

string resolveInputPath(const string& folderPath, const string& fileName) {
	const vector<string> candidates = {
		combinePath(folderPath, fileName),
		combinePath(folderPath, combinePath("data", combinePath("shuttles", fileName))),
		combinePath(folderPath, combinePath("data", combinePath("passengers", fileName))),
		combinePath(folderPath, combinePath("shuttles", fileName)),
		combinePath(folderPath, combinePath("passengers", fileName))
	};

	for (const string& candidate : candidates) {
		ifstream input(candidate.c_str());
		if (input.good()) {
			return candidate;
		}
	}

	return "";
}
}

FileHandler::FileHandler() {}

vector<Shuttle> FileHandler::loadShuttles(const string& folderPath) {
	vector<Shuttle> shuttles;
	string filePath = resolveInputPath(folderPath, "shuttles.txt");

	if (filePath.empty()) {
		return shuttles;
	}

	ifstream input(filePath.c_str());
	string line;

	while (getline(input, line)) {
		line = trim(line);
		if (line.empty()) {
			continue;
		}

		Shuttle shuttle = parseShuttleLine(line);
		if (!shuttle.getShuttleId().empty()) {
			shuttles.push_back(shuttle);
		}
	}

	return shuttles;
}

vector<Passenger> FileHandler::loadPassengers(const string& folderPath) {
	vector<Passenger> passengers;
	string filePath = resolveInputPath(folderPath, "passengers.txt");

	if (filePath.empty()) {
		return passengers;
	}

	ifstream input(filePath.c_str());
	string line;

	while (getline(input, line)) {
		line = trim(line);
		if (line.empty()) {
			continue;
		}

		Passenger passenger = parsePassengerLine(line);
		if (!passenger.getPassengerId().empty()) {
			passengers.push_back(passenger);
		}
	}

	return passengers;
}

Shuttle FileHandler::parseShuttleLine(const string& line) {
	vector<string> parts = splitCsvLine(line);
	if (parts.size() < 3) {
		return Shuttle();
	}

	return Shuttle(parts[0], parts[1], parts[2]);
}

Passenger FileHandler::parsePassengerLine(const string& line) {
	vector<string> parts = splitCsvLine(line);
	if (parts.size() < 3) {
		return Passenger();
	}

	return Passenger(parts[0], parts[1], parts[2]);
}

void FileHandler::saveSchedule(const string& fileName,
							   const vector<ScheduleEntry>& schedule) const {
	string outputFile = fileName.empty() ? "schedule.txt" : fileName;
	ofstream output(outputFile.c_str());

	for (const ScheduleEntry& entry : schedule) {
		string line = entry.toFileString();
		if (!line.empty()) {
			output << line << endl;
		}
	}
}
