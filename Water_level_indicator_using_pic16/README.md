# Water-level pump controller

[Repository index](../README.md)

Prioritizes three active-low level switches. PORTB shows the level as a bar pattern. The middle and lower levels enable the motor, while the top level and all-open state stop it.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **Firmware** [water_level_indicator.c](water_level_indicator.c).
- **Editable circuit** [Water_level_indicator_using_pic16.pdsprj](Water_level_indicator_using_pic16.pdsprj).
- **Parts identified in the schematic** BUTTON, BUTTONx, L293DJ, LED-BARGRAPH-GRN, MOTOR, PIC16F877A, PULLUP.

| Firmware signal | MCU pin or port |
| --- | --- |
| `in1` | `RC0` |
| `in2` | `RC1` |
| `en1` | `RC2` |
| `SW1` | `RA0` |
| `SW2` | `RA1` |
| `SW3` | `RA2` |

I/O references in the selected source include `PORTB`, `PORTC`, `RA0`, `RA1`, `RA2`, `RC0`, `RC1`, `RC2`, `TRISA`, `TRISB`, `TRISC`.

## Reproducing the exercise

Create a PIC16F877A project in legacy MPLAB, select HI-TECH PICC and add [water_level_indicator.c](water_level_indicator.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

## Recorded simulation output

![Proteus simulation output](simulation-output.png)

Three level switches feed the PIC. The indicator bank and motor driver show the simulated controller outputs. Frame from Santhosh’s original Proteus recording, 2026-10-24.
