# External interrupt LED

[Repository index](../README.md)

Enables the RB0 external interrupt and changes RC0 inside the interrupt handler when INTF is set.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **Build instructions** [MPLAB project setup](BUILD.md).
- **Firmware** [led_interrupt.c](led_interrupt.c).
- **Editable circuit** [LED_Interrupt_In_PIC16.pdsprj](LED_Interrupt_In_PIC16.pdsprj).
- **Parts identified in the schematic** BUTTON(, LED-BLUE, PIC16F877A, PULLUP.

I/O references in the selected source include `RC0`, `TRISB0`, `TRISC0`.

## Reproducing the exercise

Follow [MPLAB project setup](BUILD.md) and inspect the selected translation unit, [led_interrupt.c](led_interrupt.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

## Engineering notes

- The archive has no IDE project in this folder. A PIC16F877A MPLAB project was adapted from the ADC UART exercise and points to the original local source.
