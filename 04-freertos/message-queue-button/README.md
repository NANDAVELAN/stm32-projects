# FreeRTOS Message Queue

Passes data between tasks with a **message queue**, triggered from an interrupt.

## Flow
```
Button (EXTI, debounced 200 ms) ──► SenderTask ──► myQueue01 (4 × uint32_t) ──► ReceiverTask ──► UART
```
- **ISR** (`HAL_GPIO_EXTI_Callback`): debounces with `HAL_GetTick()`, increments the press count and raises a flag.
- **SenderTask**: when the flag is set, puts the count on the queue with `osMessageQueuePut`.
- **ReceiverTask**: blocks on `osMessageQueueGet` and prints each count with `printf`, which is redirected to USART2 through `__io_putchar`.

## Sample output
```
 increment count if push button presses = 1
 increment count if push button presses = 2
```

## Hardware
| Signal | Pin |
|---|---|
| User button (B1) | PC13, EXTI |
| UART | USART2 (ST-LINK virtual COM), 115200 8N1 |

Source: [`Core/Src/main.c`](Core/Src/main.c)
