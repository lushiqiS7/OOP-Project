#include "../include/RoutePlannerUI.h"
#include <iostream>
#include <limits>

using namespace std;

namespace {
int readMenuChoice() {
	int choice = -1;
	cin >> choice;

	if (!cin) {
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		return -1;
	}

	cin.ignore(numeric_limits<streamsize>::max(), '\n');
	return choice;
}

Passenger readPassengerForAdd() {
	string passengerId;
	string destination;
	string arrivalTime;

	cout << "Passenger ID: ";
	getline(cin, passengerId);
	cout << "Destination: ";
	getline(cin, destination);
	cout << "Arrival Time: ";
	getline(cin, arrivalTime);

	return Passenger(passengerId, destination, arrivalTime);
}

Passenger readPassengerForEdit(const string& passengerId) {
	string destination;
	string arrivalTime;

	cout << "New destination: ";
	getline(cin, destination);
	cout << "New arrival time: ";
	getline(cin, arrivalTime);

	return Passenger(passengerId, destination, arrivalTime);
}

Shuttle readShuttleForAdd() {
	string shuttleId;
	string destination;
	string arrivalTime;

	cout << "Shuttle ID: ";
	getline(cin, shuttleId);
	cout << "Destination: ";
	getline(cin, destination);
	cout << "Arrival Time: ";
	getline(cin, arrivalTime);

	return Shuttle(shuttleId, destination, arrivalTime);
}

Shuttle readShuttleForEdit(const string& shuttleId) {
	string destination;
	string arrivalTime;

	cout << "New destination: ";
	getline(cin, destination);
	cout << "New arrival time: ";
	getline(cin, arrivalTime);

	return Shuttle(shuttleId, destination, arrivalTime);
}

void printLine() {
	cout << "----------------------------------------" << endl;
}
}

RoutePlannerUI::RoutePlannerUI() {}

void RoutePlannerUI::run() {
	bool running = true;

	while (running) {
		showMainMenu();
		int choice = readMenuChoice();

		switch (choice) {
		case 1:
			handleLoadData();
			break;
		case 2:
			handleGenerateSchedule();
			break;
		case 3:
			handleDisplaySchedule();
			break;
		case 4:
			handleDisplayUnmatched();
			break;
		case 5:
			handleDisplayUnassigned();
			break;
		case 6:
			handleSaveSchedule();
			break;
		case 7:
			handleAddEditDeleteMenu();
			break;
		case 8:
			displayPassengerList();
			break;
		case 9:
			displayShuttleList();
			break;
		case 0:
			running = false;
			break;
		default:
			cout << "Invalid selection." << endl;
			break;
		}
	}
}

void RoutePlannerUI::showMainMenu() const {
	printLine();
	cout << "Route Planner System" << endl;
	printLine();
	cout << "1. Load data" << endl;
	cout << "2. Generate schedule" << endl;
	cout << "3. Display matched schedule" << endl;
	cout << "4. Display unmatched passengers" << endl;
	cout << "5. Display unassigned shuttles" << endl;
	cout << "6. Save schedule" << endl;
	cout << "7. Add/Edit/Delete records" << endl;
	cout << "8. Display passenger list" << endl;
	cout << "9. Display shuttle list" << endl;
	cout << "0. Exit" << endl;
	cout << "Select: ";
}

void RoutePlannerUI::handleLoadData() {
	string folderPath;
	cout << "Enter the project folder path, or press Enter to use the current folder: ";
	getline(cin, folderPath);

	if (folderPath.empty()) {
		folderPath = ".";
	}

	system.loadData(folderPath);
	cout << "Data loaded from " << folderPath << "." << endl;
	cout << "Schedule regenerated using destination and arrival-time matches." << endl;
}

void RoutePlannerUI::handleGenerateSchedule() {
	system.generateSchedule();
	cout << "Schedule regenerated." << endl;
}

void RoutePlannerUI::handleDisplaySchedule() const {
	system.displaySchedule();
}

void RoutePlannerUI::handleDisplayUnassigned() const {
	system.displayUnassignedShuttles();
}

void RoutePlannerUI::handleDisplayUnmatched() const {
	system.displayUnmatchedPassengers();
}

void RoutePlannerUI::handleSaveSchedule() {
	string fileName;
	cout << "Enter output file name, or press Enter for schedule.txt: ";
	getline(cin, fileName);

	if (fileName.empty()) {
		fileName = "schedule.txt";
	}

	system.saveSchedule(fileName);
	cout << "Schedule saved to " << fileName << "." << endl;
}

void RoutePlannerUI::handleAddEditDeleteMenu() {
	printLine();
	cout << "1. Passenger records" << endl;
	cout << "2. Shuttle records" << endl;
	cout << "0. Back" << endl;
	cout << "Select: ";

	int typeChoice = readMenuChoice();
	if (typeChoice == 0) {
		return;
	}

	if (typeChoice != 1 && typeChoice != 2) {
		cout << "Invalid selection." << endl;
		return;
	}

	printLine();
	cout << "1. Add" << endl;
	cout << "2. Edit" << endl;
	cout << "3. Delete" << endl;
	cout << "0. Back" << endl;
	cout << "Select: ";

	int actionChoice = readMenuChoice();
	if (actionChoice == 0) {
		return;
	}

	if (typeChoice == 1) {
		if (actionChoice == 1) {
			Passenger passenger = readPassengerForAdd();
			system.addPassenger(passenger);
			cout << "Passenger added." << endl;
		} else if (actionChoice == 2) {
			string passengerId;
			cout << "Passenger ID to edit: ";
			getline(cin, passengerId);
			Passenger passenger = readPassengerForEdit(passengerId);
			if (system.editPassenger(passengerId, passenger)) {
				cout << "Passenger updated." << endl;
			} else {
				cout << "Passenger not found." << endl;
			}
		} else if (actionChoice == 3) {
			string passengerId;
			cout << "Passenger ID to delete: ";
			getline(cin, passengerId);
			if (system.deletePassenger(passengerId)) {
				cout << "Passenger deleted." << endl;
			} else {
				cout << "Passenger not found." << endl;
			}
		} else {
			cout << "Invalid selection." << endl;
		}
	} else {
		if (actionChoice == 1) {
			Shuttle shuttle = readShuttleForAdd();
			system.addShuttle(shuttle);
			cout << "Shuttle added." << endl;
		} else if (actionChoice == 2) {
			string shuttleId;
			cout << "Shuttle ID to edit: ";
			getline(cin, shuttleId);
			Shuttle shuttle = readShuttleForEdit(shuttleId);
			if (system.editShuttle(shuttleId, shuttle)) {
				cout << "Shuttle updated." << endl;
			} else {
				cout << "Shuttle not found." << endl;
			}
		} else if (actionChoice == 3) {
			string shuttleId;
			cout << "Shuttle ID to delete: ";
			getline(cin, shuttleId);
			if (system.deleteShuttle(shuttleId)) {
				cout << "Shuttle deleted." << endl;
			} else {
				cout << "Shuttle not found." << endl;
			}
		} else {
			cout << "Invalid selection." << endl;
		}
	}
}

void RoutePlannerUI::displayPassengerList() const {
	const vector<Passenger>& passengers = system.getPassengerManager().getPassengers();
	if (passengers.empty()) {
		cout << "No passengers loaded." << endl;
		return;
	}

	printLine();
	cout << "Passenger List (" << passengers.size() << ")" << endl;
	for (const Passenger& passenger : passengers) {
		passenger.display();
	}
}

void RoutePlannerUI::displayShuttleList() const {
	const vector<Shuttle>& shuttles = system.getShuttleManager().getShuttles();
	if (shuttles.empty()) {
		cout << "No shuttles loaded." << endl;
		return;
	}

	printLine();
	cout << "Shuttle List (" << shuttles.size() << ")" << endl;
	for (const Shuttle& shuttle : shuttles) {
		shuttle.display();
	}
}
