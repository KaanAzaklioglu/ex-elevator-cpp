Read only after you tried for 10 minutes.

Pseudo-code for ReachGoal. Plain steps, no gains: finding good values is your job.

1. Remember one extra number between calls: the profile velocity from the previous step. Make it a member and start it at zero when the Elevator is built.
2. Take the goal you were given and squeeze it into the legal range, so it is never below the lowest legal goal or above the highest one.
3. Hand that safe goal to the profiled controller.
4. Read the encoder distance and ask the controller for its feedback output at that distance (wrap the distance in `wpi::units::meter_t`, and call `.value()` on a typed result when you need a plain double).
5. Read the velocity of the controller's profile setpoint right now. Call it the new velocity.
6. Ask the feedforward for the volts needed to go from the previous velocity to the new velocity over one loop. This is the two-velocity form of `Calculate`, and it knows about acceleration, which the single-velocity form does not.
7. Add the feedback output and the feedforward volts.
8. Send that sum to the motor as a voltage (`SetVoltage` takes a `wpi::units::volt_t`).
9. Store the new velocity as the previous velocity for the next call.

Then tune: raise or lower the feedback gain and the profile limits one at a time and read the tips in the score table.
