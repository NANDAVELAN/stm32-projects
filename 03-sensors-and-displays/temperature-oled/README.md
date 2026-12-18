# Temperature on OLED

Reads a digital I2C temperature sensor and shows the temperature on a 128×64 SSD1306 OLED once a second, for example `Temp:26.81 C`.

## How it works
- `HAL_I2C_Mem_Read` reads 2 bytes from register 0x00 of the sensor at address 0x48.
- The 12-bit two's-complement value is right-aligned (`>> 4`) and scaled by 0.0625 °C per LSB. That's the format used by TMP102- and LM75-style sensors.
- The value is formatted with two decimals using integer maths and drawn in the 11×18 font.

## Hardware
| Signal | Pin |
|---|---|
| I2C SCL / SDA (shared by sensor and OLED) | PB8 / PB9 (I2C1) |
| Temperature sensor address | 0x48 |
| OLED address | 0x3D (`SSD1306_I2C_ADDR` in `ssd1306.h`; change it for 0x3C modules) |

Source: [`Core/Src/main.c`](Core/Src/main.c)
