# UART-Controlled LEDs

Controls three LEDs from a serial terminal. Characters are received with **interrupt-driven UART** (`HAL_UART_Receive_IT`), so the main loop never blocks waiting for input.

## Commands
| Send | Effect |
|---|---|
| `0` | Auto mode: LEDs light one after another, 500 ms each |
| `1` | Only LED 1 on |
| `2` | Only LED 2 on |
| `3` | Only LED 3 on |

## How it works
`HAL_UART_RxCpltCallback` stores the received character as a `volatile` mode variable and re-arms the receive interrupt. The main loop runs a `switch` on the current mode.

## Hardware
| Signal | Pin |
|---|---|
| LED 1 / 2 / 3 | PA5 / PA6 / PA7 |
| UART | USART2 (ST-LINK virtual COM), 115200 8N1 |

Source: [`Core/Src/main.c`](Core/Src/main.c)
