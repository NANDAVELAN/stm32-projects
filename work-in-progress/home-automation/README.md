# Home Automation (work in progress)

The CubeMX hardware plan for a FreeRTOS home-automation controller. **The peripherals are configured, but no application tasks have been written yet.** Only the default task runs.

## Configured peripherals
| Peripheral | Pins |
|---|---|
| ADC1 + DMA (2 channels) | PA0, PA1 |
| I2C1 | PB6 (SCL) / PB7 (SDA) |
| TIM1 / TIM2 / TIM3 channel 1 | PA8 / PA15 / PA6 |
| USART3 | PB10 (TX) / PC5 (RX) |
| USART2 (ST-LINK virtual COM) | PA2 / PA3 |
| GPIO outputs | PC0, PC1, PA5 |
| External interrupts | PB0, PC13 (user button) |
| FreeRTOS (CMSIS-RTOS v2) | default task only |
