# LED Blink: Registers Only

Blinks the NUCLEO-F446RE user LED with no HAL and no CMSIS headers, only raw register addresses.

## How it works
- `RCC_AHB1ENR` (0x40023830): bit 0 enables the GPIOA clock.
- `GPIOA_MODER` (0x40020000): bits 11:10 set to `01` make PA5 an output.
- `GPIOA_ODR` (0x40020014): bit 5 is XOR-toggled, with a busy-wait loop of 50,000 iterations between toggles.

Register addresses are wrapped in `volatile` pointer macros built from base address + offset, as in the reference manual (RM0390).

## Hardware
| Signal | Pin |
|---|---|
| LED (LD2) | PA5 |

Source: [`Src/main.c`](Src/main.c)
