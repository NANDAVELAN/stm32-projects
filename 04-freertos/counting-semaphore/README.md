# FreeRTOS Counting Semaphore

A producer and two consumers synchronised with a **counting semaphore** (`osSemaphoreNew(3, 0, NULL)`: up to 3 tokens, starting at 0).

## Tasks
| Task | Role |
|---|---|
| `Sensor_Task` | Producer: releases a token three times, one second apart |
| `LCD_Task` | Consumer: blocks on `osSemaphoreAcquire`, then logs "processed" |
| `UART_Task` | Consumer: blocks on `osSemaphoreAcquire`, then logs "sent" |

Each token wakes exactly one consumer, so the UART log shows the two consumers sharing the producer's work.

Output goes to USART2 (115200 8N1) through `printf` → `__io_putchar`.

Source: [`Core/Src/main.c`](Core/Src/main.c)
