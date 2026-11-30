// Copyright (c) FIRST and other WPILib contributors.
// Open Source Software; you can modify and/or share it under the terms of
// the WPILib BSD license file in the root directory of this project.

#include "subsystems/Elevator.h"

#include "wpi/units/voltage.hpp"

Elevator::Elevator() {
  encoder_.SetDistancePerPulse(constants::kEncoderDistPerPulse);
}

void Elevator::ReachGoal([[maybe_unused]] double goalMeters) {
  // TODO(3) Keep the goal inside the legal range (constants::kMinGoal to constants::kMaxGoal) before you use
  //         it. std::clamp does this in one line (header <algorithm>).

  // TODO(4) Ask your profiled controller for its output at the encoder distance, add the feedforward for the
  //         profile's current velocity, and send the sum to the motor with motor_.SetVoltage(...).

  // Placeholder so the project compiles: commands 0 volts until you finish the last step.
  motor_.SetVoltage(wpi::units::volt_t{0.0});
}
