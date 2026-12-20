# Elevator (C++)

Elevator CAD: Codeblvd Elevator (self-made), CC BY 4.0 (creativecommons.org/licenses/by/4.0/)

## Goal

Make a simulated elevator carriage climb to a goal height and hold it there. You write the control code in `Elevator::ReachGoal`; a hidden grader drives it through several situations and gives you a score out of 100.

## The real game

The replay CAD is a two-stage cascade elevator from FRC 2025 REEFSCAPE. It carries a Coral (a white PVC pipe, 4.5 in across and 11.875 in long) and stands in front of one Reef branch post. The inner stage rides at half the carriage height, as the rigging of a real cascade forces.

| Named height | Goal | What it reaches on the CAD |
| ------------ | ---- | -------------------------- |
| L1 | about 0.15 m | the trough, 18 in above the carpet |
| L2 | about 0.50 m | the branch tip at 31.875 in |
| L3 | about 0.90 m | the branch tip at 47.625 in |
| L4 | 1.20 m, the top of the legal range | just under the 72 in tip: a real robot tips the Coral up for the last part |

The grader picks its own goals. The names are only for you.

## What is in this project

| Path | What it is |
| ---- | ---------- |
| `src/main/include/subsystems/Elevator.h` | The class you finish. Two of the four numbered `TODO` markers are here (the members). |
| `src/main/cpp/subsystems/Elevator.cpp` | The other two `TODO` markers (`ReachGoal`). The motor and encoder are members, so the destructor frees them for you. |
| `src/main/include/Constants.h` | Ports, legal goal range, the published feedforward numbers, and the numbers you tune. |
| `src/main/include/Robot.h`, `src/main/cpp/Robot.cpp` | Scaffolding robot (trigger raises the elevator). The grader does not use it. |
| `src/test/cpp/ElevatorSmokeTest.cpp` | Four quick checks (Catch2) you can run any time. |
| `hints/` | Three hints, from a small nudge to a near-solution. |
| `CREDITS.md` | Where the CAD and the code come from. |

There is no physics model in this project. The simulated elevator lives in the grader, so your code only talks to a motor and an encoder, like on a real robot.

## Data sheet

| Item | Value |
| ---- | ----- |
| Motors | four Vex 775Pro |
| Gearing | 10 to 1 |
| Carriage mass | 4.0 kg |
| Drum radius | 0.0508 m |
| Travel | 0 to 1.25 m, with hard stops |
| Legal goals | 0 to 1.20 m |
| Feedforward | kS 0, kG 0.841, kV 1.198, kA 0.086 |
| Loop time | 20 ms |
| Motor | PWM channel 0 |
| Encoder | DIO channels 0 and 1 |

## What is scored

Each item below is worth part of the 100 points. The grader tells you what it measured, never the limits it compares against.

- Reaches each goal.
- Does not overshoot the goal.
- Settles in a reasonable time.
- Stays inside the limits of travel.
- Holds still without chatter in the motor command.
- Still works when the weight or the drive strength changes.
- Does not draw absurd current.

A score of 85 or more out of 100 is a green. If the carriage never gets near the goal, the other checks are not scored, so start by making it move to the goal.

## How to run it

1. `./gradlew test` builds your code and runs the four smoke tests (release build only). On the starter exactly one is red and its message names the step to do next. Make that one green first. The very first C++ build downloads about 140 MB of WPILib files, so give it a minute.
2. `./gradlew grade` downloads the grader (once), runs your `Elevator` through the scenarios and prints a score table with a short tip for every check that lost points. Run it as often as you like. Type the whole word `grade`: a shortened name such as `gr` is refused with a message.

The C++ grader is built for Linux: x86_64 (Codespaces and x86_64 dev containers) and, when the template lists it, arm64 (an arm64 Linux dev container, for example one built on an Apple-silicon Mac; the starter picks the right grader by itself). On any other kind of computer `./gradlew grade` stops with a message that says so.

The grade also writes two files under `build/codeblvd/`:

- `score.json`: the table in machine-readable form.
- `trace.json`: the recorded run of the practice scenario (position, goal, velocity, voltage, current over time). The Codeblvd viewer plays it back (see "See your run" below).

A line per grade is added to `.codeblvd/history.jsonl` in this project so you can see your own progress. It stays on your computer.

## See your run

1. `./gradlew grade` writes `build/codeblvd/trace.json`.
2. Get the file. On your own computer it is already in the project folder. In a Codespace, open `build/codeblvd`, right-click `trace.json` in the Explorer and choose Download. If you do not see Download, open the file, copy all its text and use the paste box in step 3.
3. Open the Codeblvd site, open the Elevator page and choose "Watch a run on the real CAD". Then choose the file or drop it on the page, or open "Paste the file text" and paste it.
4. The score shown there comes from your file and is not verified. The real score is the one `./gradlew grade` prints and `score.json` holds.

## Hints

Try on your own for ten minutes first. Then open `hints/hint-1.md`. Still stuck? `hint-2.md`, then `hint-3.md`. Each hint gives away more than the one before.

## A simplified model

This is a simplified simulation. A real robot also needs SysId to measure its feedforward numbers and tuning on the hardware: friction, belts, chains and battery sag all add effects that this exercise leaves out.

## Optional note

Write one line for yourself: what did changing kP do to the score table?
