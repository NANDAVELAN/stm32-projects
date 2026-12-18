# Ultrasonic Distance (work in progress)

Meant to measure distance with an HC-SR04 sensor. What's done so far:
- TIM1 runs with prescaler 83 for 1 µs ticks, and `delay_us()` gives microsecond delays for the 10 µs trigger pulse.
- PA0 is configured as the trigger output and PA1 as the echo input.

**Not done yet:** the measurement loop (pulse the trigger, time the echo, distance = time × 0.0343 / 2 cm) and printing the result over UART.
