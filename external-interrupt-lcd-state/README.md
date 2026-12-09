# External interrupt LCD state

[Repository index](../README.md)

A falling edge on RB0 changes a flag. The foreground loop updates the LCD and RC3 when the flag changes. An additional standalone Timer0 example is stored in Untitled.c.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **Build instructions** [MPLAB project setup](BUILD.md).
- **Firmware** [LCD_Interrupt.c](LCD_Interrupt.c), [Untitled.c](Untitled.c).
- **Editable circuit** [LCD_Interrupt_with_pic16.pdsprj](LCD_Interrupt_with_pic16.pdsprj).
- **Parts identified in the schematic** BUTTON, LED-GREEN, PIC16F877A, PULLUP.

| Firmware signal | MCU pin or port |
| --- | --- |
| `rs` | `RC0` |
| `rw` | `RC1` |
| `en` | `RC2` |

I/O references in the selected source include `PORTD`, `RC0`, `RC1`, `RC2`, `RC3`, `TRISB0`, `TRISC0`, `TRISC1`, `TRISC2`, `TRISC3`, `TRISD`.

## Reproducing the exercise

Follow [MPLAB project setup](BUILD.md) and inspect the selected translation unit, [LCD_Interrupt.c](LCD_Interrupt.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

## Recorded simulation output

![Proteus simulation output](simulation-output.png)

The switch on the PIC external interrupt input, indicator LED and interrupt-state LCD are visible together. Frame from Santhosh’s original Proteus recording, 2026-10-28.
