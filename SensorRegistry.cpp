//
// Created by Aref Shiran on 12/29/26.
//
#include "SensorRegistry.h"
#include <stdexcept>
#include <utility>

bool SensorRegistry::add(std::unique_ptr<Sensor> sensor) {
    int id = sensor->id();
    // TODO: Reject null and duplicate IDs.
    if (sensor == nullptr) {
        return false;
    }
    // TODO: Check duplicate ID.

    if (sensors().find(id) != sensors.end) {
        return false;
    }
    // TODO: Transfer ownership.

    // TODO: Transfer ownership.
    sensors[id] = std::move(sensor);
    return true;
}

std::weak_ptr<const Sensor> SensorRegistry::observe(int id) const {
    auto it = sensors.find(id);

    if (it == sensors.end())
    {
        return {};
    }

    return it->second;
}

bool SensorRegistry::updateReading(int id, double value) {
    // TODO: Find and update the sensor.
    auto it = sensors.find(id);

    // TODO: Check if the sensor exists.
    if (it == sensors.end()) {

        return false;
    }
    // TODO: Call setReading().
    // TODO: Return success.


    // Update the sensor reading.
    it->second->setReading(value);

    return true;
}

bool SensorRegistry::remove(int id) {
    if (sensors.erase(id) > 0)
    {
        return true;
    }

    return false;
}

std::size_t SensorRegistry::size() const {
    // TODO: Return the number of sensors.
    return sensors.size();
}
