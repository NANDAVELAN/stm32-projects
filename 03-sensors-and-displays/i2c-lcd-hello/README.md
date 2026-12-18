# I2C LCD Driver

A small driver for a 16×2 HD44780 LCD behind a PCF8574 I2C backpack, with a demo that prints `Hello, STM32!`.

## Driver API ([`lcd.c`](Core/Src/lcd.c))
| Function | Purpose |
|---|---|
| `lcd_init()` | Runs the HD44780 power-on sequence and switches to 4-bit, 2-line mode |
| `lcd_send_cmd(cmd)` / `lcd_send_data(ch)` | Sends a byte as two nibbles with the enable-pulse and backlight bits |
| `lcd_put_cur(row, col)` | Moves the cursor (row 0 or 1) |
| `lcd_send_string(str)` / `lcd_clear()` | Writes text / clears the screen |

## Hardware
| Signal | Pin |
|---|---|
| SCL / SDA | PB8 / PB9 (I2C1) |
| LCD address | 0x27 |
