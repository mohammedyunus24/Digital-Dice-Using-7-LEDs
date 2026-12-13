# Digital Dice Using 7 LEDs

## 1. Project Overview
This project implements a digital dice using an Arduino Uno, seven LEDs, a push button, and a piezo buzzer. When the user presses the button, the system generates a random number between 1 and 6 and displays the corresponding dice pattern using LEDs.

## 2. Objectives
- Generate random numbers from 1 to 6.
- Display dice patterns using seven LEDs.
- Detect user input through a push button.
- Produce an audio signal using a piezo buzzer.

## 3. Components Used
- Arduino Uno
- 7 LEDs
- 7 × 220Ω resistors
- Push button
- Piezo buzzer
- Wokwi Simulator

## 4. Software Used
- Arduino IDE-compatible C/C++ programming
- Wokwi Online Simulator
- GitHub

## 5. Working Principle
When the push button is pressed, the Arduino generates a random number between 1 and 6. Based on the generated number, the corresponding LED pattern is displayed. At the same time, the piezo buzzer produces a beep sound. The system waits for the next button press.

## 6. Pin Configuration

| Component | Arduino Pin |
|---|---|
| LED 1 | D2 |
| LED 2 | D3 |
| LED 3 | D4 |
| LED 4 | D5 |
| LED 5 | D6 |
| LED 6 | D7 |
| LED 7 | D8 |
| Buzzer | D9 |
| Push Button | D10 |

## 7. Simulation
The project was developed and tested using the Wokwi online simulator. No physical hardware was used.

Wokwi Project Link: [Insert your simulation URL here]

## 8. Results
The simulation successfully generated random dice numbers, displayed the corresponding LED patterns, detected button presses, and produced buzzer sounds.

## 9. Conclusion
The Digital Dice project demonstrates basic embedded systems concepts, including digital input/output, random number generation, LED control, and buzzer interfacing using Arduino.
