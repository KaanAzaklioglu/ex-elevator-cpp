// Copyright (c) FIRST and other WPILib contributors.
// Open Source Software; you can modify and/or share it under the terms of
// the WPILib BSD license file in the root directory of this project.

#pragma once

#include <numbers>

// Ports, limits and the numbers you tune. The physical elevator (gearing, mass, motors) is simulated by the
// grader, not by this project; its data sheet is in README.md. Plain doubles: meters, seconds, volts.
namespace constants {

inline constexpr int kMotorPort = 0;
inline constexpr int kEncoderAChannel = 0;
inline constexpr int kEncoderBChannel = 1;
inline constexpr int kJoystickPort = 0;

// Lowest legal goal, in meters.
inline constexpr double kMinGoal = 0.0;
// Highest legal goal, in meters. The hard stop is a little higher; stay below this.
inline constexpr double kMaxGoal = 1.20;

// Published feedforward numbers (they match the data sheet in README.md).
inline constexpr double kKs = 0.0;    // volts (V)
inline constexpr double kKg = 0.841;  // volts (V) to hold the carriage against gravity
inline constexpr double kKv = 1.198;  // volts per meter per second (V/(m/s))
inline constexpr double kKa = 0.086;  // volts per meter per second squared (V/(m/s^2))

// Numbers you are expected to tune.
inline constexpr double kKp = 5.0;  // volts per meter of error: how hard feedback pushes
inline constexpr double kKi = 0.0;  // volts per meter-second of accumulated error
inline constexpr double kKd = 0.0;  // volts per m/s of error rate: damps the motion
inline constexpr double kMaxVelocity = 1.5;      // m/s: top speed of the motion profile
inline constexpr double kMaxAcceleration = 3.0;  // m/s^2: how quickly the profile speeds up

// Goal used by the scaffolding Robot class when the trigger is held, in meters.
inline constexpr double kSetpoint = 0.75;

inline constexpr double kDrumRadius = 0.0508;  // meters (2.0 inches)
inline constexpr int kEncoderPulsesPerRevolution = 4096;

// distance per pulse = (distance per revolution) / (pulses per revolution) = (2 * Pi * r) / ppr
inline constexpr double kEncoderDistPerPulse =
    2.0 * std::numbers::pi * kDrumRadius / kEncoderPulsesPerRevolution;

}  // namespace constants
