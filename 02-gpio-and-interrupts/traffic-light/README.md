# Traffic Light Controller

A red → yellow → green traffic light with two modes, switched by the user button through an external interrupt (EXTI).

## Behaviour
- **Auto mode** (at start-up): each light stays on for 3 s, then the next one comes on.
- **Manual mode**: one press of the button leaves auto mode. After that, each press steps to the next light.
- **Back to auto**: hold the button for about 1 s.

## How it works
- `HAL_GPIO_EXTI_Callback` handles the PC13 interrupt: it switches to manual mode or advances the light.
- The 3 s auto delay is split into 100 ms slices, so a button press is noticed within 100 ms instead of after the full delay.
- `TrafficLight(state)` clears all three outputs and then sets the active one.

## Hardware
| Signal | Pin |
|---|---|
| Red LED | PA5 |
| Yellow LED | PA6 |
| Green LED | PA7 |
| Mode button (B1) | PC13, EXTI |

Source: [`Core/Src/main.c`](Core/Src/main.c)
