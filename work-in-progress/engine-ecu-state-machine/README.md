# Engine ECU State Machine (work in progress)

A plain-C sketch of an engine-controller state machine. So far only the state list is defined (`OFF`, `STARTING`, `RUNNING`, `PROTECTION`, `OVERHEAT`, `SHUTDOWN`). The transitions and `main()` are still to be written.

This is a desktop C file (`gcc ecu.c`), not an STM32 project.
