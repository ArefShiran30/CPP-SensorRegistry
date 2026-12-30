//
// Created by Aref Shiran on 12/29/26.
//
#include "Sensor.h"
#include <cmath>
#include <stdexcept>
// Constructs a sensor with a unique identifier and an initial reading.
// Throws std::invalid_argument if the ID is negative
// or the initial reading is not finite.
Sensor::Sensor(int id, double initialReading)
:id_(id),
  reading_(initialReading)
{
    if (id < 0)
    {
        throw std::invalid_argument("Invalid sensor ID");
    }
    if (!std::isfinite(initialReading)) {
       throw std::invalid_argument("Initial reading must be finite");
    }
}

int Sensor::id() const
{
    return id_;
}

double Sensor::reading() const
{
    return reading_;
}

// Rejects non-finite values and preserves the previous reading.
void Sensor::setReading(double value)
{
    if (!std::isfinite(value))
    {
        throw std::invalid_argument("Reading must be finite");
    }

    reading_ = value;
}