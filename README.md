# Stop Watch System using ATmega32 ⏱️

## Overview

This project implements a **digital Stop Watch system** using the **ATmega32 Microcontroller** running at **1 MHz**.
The stopwatch counts time and displays it on **six multiplexed 7-segment displays** using a **7447 BCD to 7-segment decoder**.

The system also supports **Reset, Pause, and Resume operations** using external interrupts.

---

## Hardware Components

* ATmega32 Microcontroller
* Six Common Anode 7-Segment Displays
* 7447 BCD to 7-Segment Decoder
* NPN BJT Transistors (for multiplexing control)
* Push Buttons
* Resistors
* Power Supply
* Breadboard / Simulation Software (Proteus)

---

## System Features

* Stopwatch starts counting **automatically when power is applied**.
* Displays time using **6 multiplexed 7-segments**.
* Uses **Timer1 in CTC mode** to generate accurate timing.
* Uses **external interrupts** for control operations:

  * Reset
  * Pause
  * Resume

---

## Multiplexing Technique

The six 7-segment displays are controlled using the **multiplexing method**.

In this method:

* Only **one display is active at a time**.
* The microcontroller rapidly switches between displays.
* Due to **persistence of vision**, the user sees all digits displayed simultaneously.

A **single 7447 decoder** is used for all displays, while each display is enabled or disabled using an **NPN transistor connected to the MCU**.

---

## Pin Configuration

### PORTC

| Pin       | Function                     |
| --------- | ---------------------------- |
| PC0 – PC3 | Connected to 7447 BCD inputs |

### PORTA

| Pin       | Function                              |
| --------- | ------------------------------------- |
| PA0 – PA5 | Enable/Disable six 7-segment displays |

---

## Timer Configuration

* **Timer Used:** Timer1
* **Mode:** CTC (Clear Timer on Compare Match)
* **Purpose:** Generate accurate timing for the stopwatch counting.

---

## External Interrupts

| Interrupt | Edge Type    | Function             |
| --------- | ------------ | -------------------- |
| INT0      | Falling Edge | Reset the stopwatch  |
| INT1      | Rising Edge  | Pause the stopwatch  |
| INT2      | Falling Edge | Resume the stopwatch |

---

### Push Button Configuration

* **INT0** → Internal Pull-up Resistor
* **INT1** → External Pull-down Resistor
* **INT2** → Internal Pull-up Resistor

---

## Stopwatch Display Format

The stopwatch displays time in the following format:

MM : SS

* **MM** → Minutes
* **SS** → Seconds

Displayed using **6 digits on the 7-segment displays**.

---

## How It Works

1. When power is applied, the stopwatch starts counting automatically.
2. Timer1 generates a time tick using **CTC mode**.
3. The multiplexing logic switches between the six displays rapidly.
4. External interrupts allow the user to:

   * Reset the stopwatch
   * Pause counting
   * Resume counting

---

## Simulation

This project can be simulated using **Proteus** to verify the hardware connections and stopwatch functionality.

---

## Technologies Used

* Embedded C
* ATmega32 Microcontroller
* Timer1 (CTC Mode)
* External Interrupts
* Multiplexed 7-Segment Displays

---

## Demo

Video demonstration of the project:
https://youtu.be/emp-musYxII

---

## Author

Huda Essam
Junior Software QA Tester | Learning Embedded Systems
