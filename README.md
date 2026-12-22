# Aurduino-Reaction-Time-Tester
An Aurduino Uno - based human reaction-time tester using three LEDS and a pushbutton.
Arduino Human Reaction-Time Tester

Project Overview

A simple reaction-time testing system built using an Arduino Uno, three LEDs and a pushbutton.

The system provides a visual countdown followed by a randomly delayed GO signal. The user must press the pushbutton as quickly as possible after the GO signal.

The Arduino measures the time between the GO signal and the button press and displays the result through the Serial Monitor.

Components Required

- Arduino Uno R3
- Breadboard
- 3 LEDs (Red, Yellow and Green)
- 3 × 1 kΩ resistors
- Pushbutton
- Jumper wires
- USB cable

Pin Connections

Component| Arduino Pin
Red LED| D8
Yellow LED| D9
Green LED| D10
Pushbutton| D7

Each LED has an individual 1 kΩ current-limiting resistor. The pushbutton uses the Arduino's internal pull-up resistor.

Working Principle

1. The Arduino initializes the LED and button pins.
2. The three LEDs illuminate sequentially as a countdown.
3. A random delay is introduced to prevent the user from predicting the GO signal.
4. The green LED illuminates to indicate GO.
5. The Arduino records the starting time using "millis()".
6. When the user presses the button, the elapsed time is calculated.
7. The reaction time is displayed in milliseconds through the Serial Monitor.

Key Concepts Used

- Digital input and output
- Internal pull-up resistor
- Time measurement using "millis()"
- Random delay generation
- Basic Arduino programming

Applications

- Reaction-time experiments
- Basic reflex training
- Learning embedded systems and microcontroller programming
- Understanding event timing and input processing

Future Improvements

- False-start detection
- Multiple-round score tracking
- Average reaction-time calculation
- LCD or OLED display
- Improved user interface

Development Platform

- Microcontroller: Arduino Uno R3
- Programming language: C/C++ (Arduino)
- Development environment: Arduino IDE
