#ifndef SENSORREGISTRY_H
#define SENSORREGISTRY_H

#include "Sensor.h"
#include <cstddef>
#include <memory>
#include <unordered_map>

class SensorRegistry
{
private:
    std::unordered_map<int, std::shared_ptr<Sensor>> sensors;

public:
    SensorRegistry() = default;

    SensorRegistry(const SensorRegistry&) = delete;

    SensorRegistry& operator=(const SensorRegistry&) = delete;

    bool add(std::unique_ptr<Sensor> sensor);

    std::weak_ptr<const Sensor> observe(int id) const;

    bool updateReading(int id, double value);

    bool remove(int id);

    std::size_t size() const;
};

#endif