//
// Created by Aref Shiran on 12/29/26.
//
#include <gtest/gtest.h>
#include "Sensor.h"
#include <stdexcept>
#include <limits>

// 1. Constructor initialization
TEST(SensorTest, ConstructorInitialization)
{
    Sensor sensor(7, 25.5);

    EXPECT_EQ(sensor.id(), 7);
    EXPECT_DOUBLE_EQ(sensor.reading(), 25.5);
}

// 2. Default reading
TEST(SensorTest, DefaultReading)
{
    Sensor sensor(1);

    EXPECT_DOUBLE_EQ(sensor.reading(), 0.0);
}

// 3. Update sensor reading
TEST(SensorTest, UpdateReading)
{
    Sensor sensor(1, 20.0);

    sensor.setReading(35.5);

    EXPECT_DOUBLE_EQ(sensor.reading(), 35.5);
}

// 4. Reject negative ID
TEST(SensorTest, InvalidID)
{
    EXPECT_THROW(Sensor(-1, 25.0), std::invalid_argument);
}

// 5. Reject NaN
TEST(SensorTest, RejectNaN)
{
    double nan = std::numeric_limits<double>::quiet_NaN();

    EXPECT_THROW(Sensor(1, nan), std::invalid_argument);
}

// 6. Reject infinity
TEST(SensorTest, RejectInfinity)
{
    double inf = std::numeric_limits<double>::infinity();

    EXPECT_THROW(Sensor(1, inf), std::invalid_argument);
    EXPECT_THROW(Sensor(1, -inf), std::invalid_argument);
}

// 7. Preserve previous reading after invalid update
TEST(SensorTest, InvalidUpdatePreservesReading)
{
    Sensor sensor(1, 25.0);

    double inf = std::numeric_limits<double>::infinity();

    EXPECT_THROW(sensor.setReading(inf), std::invalid_argument);

    EXPECT_DOUBLE_EQ(sensor.reading(), 25.0);
}