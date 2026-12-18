# FreeRTOS: Creating and Deleting Tasks at Run Time

A master task manages the lifetime of a worker task dynamically.

## Loop
1. `jd_master` creates `Temp_task` with `osThreadNew`.
2. `Temp_task` prints `TEMP TASK RUNNING` every 500 ms.
3. After 3 s the master calls `osThreadTerminate` on it, then waits 2 s and starts again.

This shows that tasks don't all have to exist from boot: a task can be created when needed and its stack freed when it's done.

A second task (`adimai`) is configured in CubeMX, but its creation is commented out in `main.c`. Uncomment it to watch two tasks share the CPU.

Output goes to USART2 (115200 8N1) through `printf` → `__io_putchar`.

Source: [`Core/Src/main.c`](Core/Src/main.c)
