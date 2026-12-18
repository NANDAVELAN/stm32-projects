# Air Quality Monitor

Reads two gas sensors continuously with **ADC + DMA**, combines them into an air-quality index and reports it over UART once a second.

## Sample output
```
MQ135: 0.82V | MQ2: 0.41V | AQI: 49.20 | GOOD
```

## How it works
- ADC1 scans two channels, and DMA writes both results into `adcValue[2]` in the background, so no polling is needed.
- Each 12-bit reading is converted to volts (`raw × 3.3 / 4095`).
- Index = `MQ135 volts × 50 + MQ2 volts × 20`, sorted into bands: GOOD ≤ 50, MODERATE ≤ 100, UNHEALTHY ≤ 150, POOR ≤ 200, otherwise DANGEROUS.

The index is a relative, uncalibrated score built from the sensor voltages. It is not a standard AQI and not ppm. Proper ppm values need each sensor's load resistor, R0 calibration in clean air and the datasheet curves.

## Hardware
| Signal | Pin |
|---|---|
| MQ-135 analog out | PA0 (ADC1_IN0) |
| MQ-2 analog out | PA1 (ADC1_IN1) |
| UART | USART2 (ST-LINK virtual COM), 115200 8N1 |

MQ modules run their heaters at 5 V and can output up to 5 V. Scale the outputs below 3.3 V (for example with a voltage divider) before they reach the ADC pins.

Source: [`Core/Src/main.c`](Core/Src/main.c)
