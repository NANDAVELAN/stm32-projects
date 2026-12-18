# Flame Alarm

Reads a digital flame-sensor module and switches on an LED and a buzzer while a flame is detected.

## How it works
The main loop polls PA1. When the sensor output is high, PA5 (LED) and PA6 (buzzer) go high. When it is low, both turn off.

## Hardware
| Signal | Pin |
|---|---|
| Flame sensor (digital out) | PA1 |
| LED (LD2) | PA5 |
| Buzzer | PA6 |

Some flame modules have an active-low output. If yours does, invert the check in `main.c`.

Source: [`Core/Src/main.c`](Core/Src/main.c)
