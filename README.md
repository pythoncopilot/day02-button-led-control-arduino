# Day 2 - Button Controlled LED

## Objective
Build a simple interactive system where a button controls an LED using Arduino digital input and output logic.

---

## Description
This project demonstrates how embedded systems respond to real-world user input. A push button is used as an input device, and the Arduino reads its state continuously. Based on whether the button is pressed or released, the built-in LED is turned ON or OFF. This introduces the concept of real-time decision-making in embedded systems.

---

## Physical Components / Requirements
- Arduino Uno / Arduino Mega (or compatible board)
- Push button
- Built-in LED (or external LED)
- 10kΩ resistor (optional if not using internal pull-up)
- Breadboard and jumper wires
OR
- Wokwi Arduino simulation (recommended for testing without hardware)

---

## Working Principle
1. Arduino configures button pin as input (with internal pull-up resistor)
2. LED pin is set as output
3. Arduino continuously reads button state
4. If button is pressed → LED turns ON
5. If button is not pressed → LED turns OFF
6. Status is printed to Serial Monitor

---

## Code Summary
- `setup()` initializes Serial Monitor, button input, and LED output
- `loop()` continuously reads button state
- Uses `if/else` logic for decision making
- Serial prints help debug system behavior in real time

---

## Expected Output
- LED turns ON when button is pressed
- LED turns OFF when button is released
- Serial Monitor displays button and LED status messages

---

## Notes
This project introduces the concept of input-driven control systems, which is the foundation of IoT and embedded interaction design.
