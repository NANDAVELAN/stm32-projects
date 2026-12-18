# Temperature on I2C LCD

Reads an analog temperature sensor on the ADC and shows the result on a 16×2 character LCD once a second, for example `Temp:27.4 C`.

## How it works
- Single ADC1 conversion in polling mode (`HAL_ADC_PollForConversion`).
- Conversion: `T = 35 − (raw − 1500) / 50`, an empirical linear mapping (35 °C at a raw reading of 1500, 1 °C per 50 counts, with the reading falling as temperature rises, like an NTC thermistor divider). Recalibrate the two constants for a different sensor.
- Formats the value with integer maths (no `printf` float support needed) and writes it with the bundled I2C LCD driver ([`lcd_i2c.c`](Core/Src/lcd_i2c.c)), which drives the HD44780 in 4-bit mode through a PCF8574 backpack.

## Hardware
| Signal | Pin |
|---|---|
| Temperature sensor analog out | PA0 (ADC1_IN0) |
| LCD SCL / SDA | PB8 / PB9 (I2C1) |
| LCD I2C address | 0x27 (0x4E as 8-bit) |

Source: [`Core/Src/main.c`](Core/Src/main.c)
