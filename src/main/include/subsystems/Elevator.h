// Copyright (c) FIRST and other WPILib contributors.
// Open Source Software; you can modify and/or share it under the terms of
// the WPILib BSD license file in the root directory of this project.

#pragma once

#include "Constants.h"
#include "wpi/drivers/motor/PWMSparkMax.hpp"
#include "wpi/hardware/rotation/Encoder.hpp"

// Elevator subsystem. Your job: fill in the four TODO markers (two here, two in Elevator.cpp) so the carriage
// reaches a goal and holds it. Run ./gradlew test for a quick check, ./gradlew grade for a score.
class Elevator {
 public:
  Elevator();

  // Run the control loop for one 20 ms step: move toward the goal and hold it there. The grader calls this
  // every step with the current goal, in meters.
  void ReachGoal(double goalMeters);

 private:
  // TODO(1) Build a wpi::math::ElevatorFeedforward from the four feedforward constants in Constants.h
  //         (kKs, kKg, kKv, kKa) and keep it as a member here. Include its header from wpi/math/controller/.

  // TODO(2) Build a wpi::math::ProfiledPIDController<wpi::units::meters> from kKp, kKi and kKd, with
  //         wpi::math::TrapezoidProfile<wpi::units::meters>::Constraints made from kMaxVelocity and
  //         kMaxAcceleration, and keep it as a member here.

  // Hardware lives in members: the destructor of each one frees its port when the Elevator is destroyed
  // (nothing for you to write). Order matters only for readability.
  wpi::Encoder encoder_{constants::kEncoderAChannel, constants::kEncoderBChannel};
  wpi::PWMSparkMax motor_{constants::kMotorPort};
};
