# SSD1306 OLED over I2C

Brings up a 128×64 SSD1306 OLED over I2C and writes `HELLO WORLD` with the 7×10 font. It's the base the [temperature-oled](../temperature-oled) project is built on.

## Hardware
| Signal | Pin |
|---|---|
| SCL / SDA | PB8 / PB9 (I2C1) |
| OLED address | 0x3D (`SSD1306_I2C_ADDR` in `ssd1306.h`; change it for 0x3C modules) |

The driver (`ssd1306.c`, `fonts.c`) is a widely shared open-source SSD1306 library, included as-is.
