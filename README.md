# Arduino Object Counter

## Overview
A beginner-friendly Arduino project that simulates
an object counting system using serial input.

## Objective
- Learn Arduino programming.
- Implement object counting logic.
- Prevent duplicate counts while an object
  remains present.

## Tools Used
- Arduino Uno (virtual)
- Arduino C/C++
- Wokwi Simulator
- GitHub

## Working
- Send 1 to simulate object detection.
- The counter increases by one.
- Repeated 1 inputs do not increase the count.
- Send 0 to simulate object removal.
- Send 1 again to count the next object.

## Project Files
- object_counter.ino : Arduino source code
- README.md : Project documentation

## Expected Output
Object Count: 1
Ready for next object
Object Count: 2

## Future Improvements
- Add an IR sensor.
- Display the count on an LCD.
- Add a reset button.

## Status
Serial-input simulation. Further testing
and result screenshots are planned.