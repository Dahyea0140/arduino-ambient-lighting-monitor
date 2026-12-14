# arduino-ambient-lighting-monitor
Arduino-based ambient lighting monitoring and alarm system with automatic/manual modes and timed alarm functionality.

# Arduino-Based Ambient Lighting Monitoring and Alarm System

## Project Overview

An Arduino-based ambient lighting monitoring and alarm prototype developed using an ELEGOO UNO R3.

The system monitors ambient light using an LDR sensor, controls visual indicators according to predefined thresholds, and activates an audible alarm when darkness persists for five seconds.

It also supports automatic and manual operating modes.

## Hardware

- ELEGOO UNO R3
- Light-dependent resistor (LDR)
- 5 kΩ fixed resistor
- 2 × 330 Ω resistors
- Green LED
- Red LED
- Buzzer
- 2 push buttons
- Breadboard and jumper wires

## Pin Configuration

| Component | Arduino Pin |
|---|---|
| LDR voltage-divider output | A3 |
| Green LED | D2 |
| Red LED | D12 |
| Buzzer | D4 |
| Mode-selection button | D7 |
| Manual-control button | D8 |

The push buttons use the Arduino's internal pull-up resistors.

## Operating Modes

### Automatic Mode

The LDR measures ambient light through a voltage-divider circuit.

The analogue reading is mapped from 0–1023 to 0–255.

| Mapped LDR reading | System response |
|---|---|
| Below 20 | Red LED ON |
| 20–55 | Both LEDs OFF |
| Above 55 | Green LED ON |

If darkness persists for five seconds, the buzzer activates.

### Manual Mode

- Button 1 switches between AUTO and MANUAL modes.
- Button 2 toggles the green LED.
- The LDR-based automatic output control is inactive in manual mode.

## Software Concepts

- Analogue sensor acquisition
- Voltage-divider interfacing
- ADC value scaling
- Conditional control logic
- Digital input/output handling
- Button edge detection
- Timer-based event detection using `millis()`
- Serial monitoring at 9600 baud

## Testing

The prototype was functionally tested in bright and dark environments, under sustained darkness, and in both operating modes.

All seven documented functional tests passed.

## Future Improvements

- Dedicated PCB design
- Improved software debouncing
- Non-blocking input sampling
- Adjustable sensor thresholds
- LCD/OLED status display
- Event logging
- Industrial communication integration

## Skills Demonstrated

Embedded C/C++, Arduino development, sensor interfacing, analogue electronics, digital control, timer-based logic, functional testing and technical documentation.

## Project Status

Completed functional breadboard prototype.
