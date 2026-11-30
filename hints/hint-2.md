Read only after you tried for 10 minutes.

# Hint 2: the approach

The four TODO steps, with the WPILib classes to look up (they live in the `wpi::math` namespace):

1. Feedforward: build a `wpi::math::ElevatorFeedforward` from the four feedforward constants (kKs, kKg, kKv, kKa). It answers "how many volts does this motion need if the model were perfect?" The constructor takes typed values, not plain doubles. `wpi::units::volt_t{kKs}` makes a voltage from a double; for kV and kA look at the `kv_unit` and `ka_unit` names inside the class, for example `wpi::units::unit_t<wpi::math::ElevatorFeedforward::kv_unit>{kKv}`.
2. Feedback: build a `wpi::math::ProfiledPIDController<wpi::units::meters>` from kKp, kKi and kKd. Its last argument is a `wpi::math::TrapezoidProfile<wpi::units::meters>::Constraints` made from the maximum velocity and maximum acceleration constants (`wpi::units::meters_per_second_t{...}` and `wpi::units::meters_per_second_squared_t{...}`).
3. Legal range: clamp the goal between kMinGoal and kMaxGoal (`std::clamp`) before you give it to the controller.
4. Output: set the goal on the controller (`SetGoal`), ask it for its output with the encoder distance (`Calculate`), and ask the feedforward for its volts using the velocity of the controller's current profile setpoint (`GetSetpoint().velocity`). Add the two and send the sum with `motor_.SetVoltage(...)`.

About `wpi::units`: WPILib C++ numbers carry their unit in the type, so you cannot pass meters where seconds are expected. `wpi::units::meter_t{x}` wraps a double `x`, and `.value()` gives the plain double back. The encoder's `GetDistance()` returns a plain double in meters (you set that with `SetDistancePerPulse`), so wrap it with `wpi::units::meter_t{...}` before giving it to the controller.

The feedforward here is the single-velocity form: you give it one velocity (the profile setpoint's velocity). The profile setpoint velocity is the speed the profile wants right now, and it is the right thing to feed the feedforward.

After this works, tune kKp, kKd and the profile limits and watch the score table.
