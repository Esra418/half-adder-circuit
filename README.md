# 1-Bit Half Adder Circuit (Tinkercad Simulation)

This repository contains the breadboard implementation, schematic diagram, C bitwise simulation, and technical study notes for a **1-Bit Half Adder** combinational logic circuit built using 74HC series CMOS integrated circuits.

## Circuit Overview
A Half Adder adds two single-bit binary inputs (**A** and **B**) and produces two outputs:
- **Sum ($S$):** $A \oplus B$ (Calculated via **74HC86** Quad XOR gate)
- **Carry ($C$):** $A \cdot B$ (Calculated via **74HC08** Quad AND gate)

## Truth Table
| Input A (SW1) | Input B (SW2) | Binary Sum | Carry (Red LED) | Sum (Blue LED) |
| :---: | :---: | :---: | :---: | :---: |
| 0 | 0 | `00` | 0 | 0 |
| 0 | 1 | `01` | 0 | 1 |
| 1 | 0 | `01` | 0 | 1 |
| 1 | 1 | `10` | 1 | 0 |

## Components Used
- **Power Supply:** 5V DC
- **74HC86:** Quad 2-Input XOR Gate IC
- **74HC08:** Quad 2-Input AND Gate IC
- **4-Position DIP Switch:** Binary input control (`A` and `B`)
- **2x 10 kΩ Resistors:** Pull-down resistors to prevent floating CMOS inputs
- **2x 220 Ω Resistors:** Current-limiting resistors for output LEDs
- **Blue & Red LEDs:** Visual indicators for `Sum` and `Carry`

## Circuit & Schematic Views
![Breadboard Circuit](images/breadboard-circuit.jpg)
![Schematic View](images/schematic-view.png)

## C Implementation
A hardware-equivalent C simulation using bitwise XOR (`^`) and AND (`&`) operators is available in [`code/half_adder.c`](code/half_adder.c).

## Study Notes
Detailed wiring logic, component roles, and Full Adder architecture notes are available in [`docs/half-adder-notes.pdf`](docs/half-adder-notes.pdf).
