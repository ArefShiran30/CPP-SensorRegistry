//
// Created by Aref Shiran on 12/29/26.
//

#ifndef SENSORREGISTRY_SENSOR_H
#define SENSORREGISTRY_SENSOR_H

class Sensor
{
private:
    const int id_;
    double reading_;

public:
    Sensor(int id, double initialReading = 0.0);

    int id() const;

    double reading() const;

    void setReading(double value);
};

#endif //SENSORREGISTRY_SENSOR_H
