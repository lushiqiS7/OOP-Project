#ifndef SHUTTLEMANAGER_H
#define SHUTTLEMANAGER_H

#include "Shuttle.h"
#include <vector>
#include <string>
using namespace std;

class ShuttleManager {
private:
    vector<Shuttle> shuttles;

public:
    ShuttleManager();

    void addShuttle(const Shuttle& shuttle);
    bool editShuttle(const string& shuttleId,
                     const Shuttle& updatedShuttle);
    bool deleteShuttle(const string& shuttleId);
    const vector<Shuttle>& getShuttles() const;
    void setShuttles(const vector<Shuttle>& shuttles);
    Shuttle* findShuttleById(const string& shuttleId);
    const Shuttle* findShuttleById(const string& shuttleId) const;
};

#endif