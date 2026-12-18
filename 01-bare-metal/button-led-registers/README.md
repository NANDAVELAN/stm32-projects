# Button-Controlled LED: Registers Only

Turns the user LED on while the blue user button is held, using only direct register access.

## How it works
- Enables the GPIOA and GPIOC clocks in `RCC_AHB1ENR`.
- Sets PA5 as an output (`GPIOA_MODER`) and PC13 as an input (`GPIOC_MODER`).
- Polls bit 13 of `GPIOC_IDR`. The button is active-low, so a `0` means pressed and sets bit 5 of `GPIOA_ODR`.

## Hardware
| Signal | Pin |
|---|---|
| LED (LD2) | PA5 |
| User button (B1) | PC13, active-low |

Source: [`Src/main.c`](Src/main.c)
