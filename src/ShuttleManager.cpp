#include "../include/ShuttleManager.h"

ShuttleManager::ShuttleManager() {}

void ShuttleManager::addShuttle(const Shuttle& shuttle) {
    shuttles.push_back(shuttle);
}

bool ShuttleManager::editShuttle(const string& shuttleId,
                                 const Shuttle& updatedShuttle) {
    for (Shuttle& shuttle : shuttles) {
        if (shuttle.getShuttleId() == shuttleId) {
            shuttle = updatedShuttle;
            return true;
        }
    }

    return false;
}

bool ShuttleManager::deleteShuttle(const string& shuttleId) {
    for (vector<Shuttle>::iterator it = shuttles.begin(); it != shuttles.end(); ++it) {
        if (it->getShuttleId() == shuttleId) {
            shuttles.erase(it);
            return true;
        }
    }

    return false;
}

const vector<Shuttle>& ShuttleManager::getShuttles() const {
    return shuttles;
}

void ShuttleManager::setShuttles(const vector<Shuttle>& shuttles) {
    this->shuttles = shuttles;
}

Shuttle* ShuttleManager::findShuttleById(const string& shuttleId) {
    for (Shuttle& shuttle : shuttles) {
        if (shuttle.getShuttleId() == shuttleId) {
            return &shuttle;
        }
    }

    return nullptr;
}

const Shuttle* ShuttleManager::findShuttleById(const string& shuttleId) const {
    for (const Shuttle& shuttle : shuttles) {
        if (shuttle.getShuttleId() == shuttleId) {
            return &shuttle;
        }
    }

    return nullptr;
}