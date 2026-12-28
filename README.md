# 🎲 Digital Dice Using Arduino

An IoT and Embedded C Programming project developed as part of the **Week 1 Internship Assignment**.

This repository demonstrates fundamental microcontroller programming concepts using Arduino Uno, including GPIO control, bitwise operations, software debouncing, timing functions, and random number generation.

## 📌 Project Overview

The main project is a digital dice that generates a random number between 1 and 6 whenever a push button is pressed. Seven LEDs display the corresponding dice pattern, while a piezo buzzer provides audio feedback.

The project is designed for Arduino-based software simulation without requiring physical hardware.

## 🚀 Week 1 Assignments

| Task | Description |
|---|---|
| Task 1 | LED Blink |
| Task 2 | Push Button LED Toggle with Debouncing |
| Task 3 | 8-LED Sequence using Bitwise Operations |
| Task 4 | Traffic Light Simulator |
| Mini Project | Digital Dice using LEDs and Buzzer |

## 🛠️ Technologies Used

- Embedded C / Arduino C++
- Arduino Uno
- Arduino IDE
- Wokwi Simulator
- GitHub

## 📂 Repository Structure

```text
Digital-Dice-Using-Arduino/
├── 01_LED_Blink.ino
├── 02_Button_LED_Toggle.ino
├── 03_Bitwise_LED_Sequence.ino
├── 04_Traffic_Light.ino
├── 05_Digital_Dice.ino
└── README.md
```

## 🎯 Mini Project – Digital Dice

### Features

- Random dice number generation from 1 to 6.
- Seven-LED dice pattern display.
- Push-button-based rolling mechanism.
- Software debouncing.
- Piezo buzzer sound feedback.
- Animated rolling effect.

### Components

- Arduino Uno
- 7 LEDs
- 7 × 220Ω resistors
- Push button
- Piezo buzzer
- Breadboard
- Jumper wires

### Pin Configuration

| Component | Arduino Pin |
|---|---|
| LED 1–7 | D2–D8 |
| Push Button | D9 |
| Piezo Buzzer | D10 |

## ⚙️ Working Principle

1. The Arduino initializes the GPIO pins.
2. The push button waits for user input.
3. A rolling animation is displayed using the LEDs.
4. A random number between 1 and 6 is generated.
5. The corresponding dice pattern is displayed.
6. The buzzer provides audio feedback.

## ▶️ How to Run

1. Open [Wokwi Simulator](https://wokwi.com/).
2. Create an Arduino Uno project.
3. Copy the required `.ino` program.
4. Connect the components according to the pin configuration.
5. Start the simulation.

## 📚 Learning Outcomes

- Microcontroller fundamentals.
- GPIO programming.
- Digital input and output.
- Bitwise manipulation.
- Software debouncing.
- Timing and random number generation.
- Embedded programming fundamentals.

## 👨‍💻 Author

**Mogali Shyam**

- GitHub: [shyam403](https://github.com/shyam403)

---

Developed as part of the **IoT & C Embedded Programming Internship – Week 1**.
