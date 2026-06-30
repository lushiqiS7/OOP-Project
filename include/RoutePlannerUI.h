#ifndef ROUTEPLANNERUI_H
#define ROUTEPLANNERUI_H

#include "RoutePlannerSystem.h"

class RoutePlannerUI {
private:
	RoutePlannerSystem system;

public:
	RoutePlannerUI();

	void run();
	void showMainMenu() const;
	void handleLoadData();
	void handleGenerateSchedule();
	void handleDisplaySchedule() const;
	void handleDisplayUnassigned() const;
	void handleDisplayUnmatched() const;
	void handleSaveSchedule();
	void handleAddEditDeleteMenu();
	void displayPassengerList() const;
	void displayShuttleList() const;
};

#endif
