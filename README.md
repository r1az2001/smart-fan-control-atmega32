# Smart Fan Control System Using LM35 and ATmega32

A **temperature-based automatic fan control system** implemented using the
**ATmega32 microcontroller** and an **LM35 temperature sensor**.
The system adjusts fan operation based on ambient temperature to improve
energy efficiency and user comfort.

This project was developed as part of my **Mechatronics Engineering coursework** <br>
Octobar 2023

---

## 🧠 Project Overview

- Uses **ATmega32** as the main microcontroller
- Measures ambient temperature using an **LM35 temperature sensor**
- Converts analog temperature data using the internal **ADC**
- Controls a **DC fan (motor)** based on predefined temperature thresholds
- Demonstrates **closed-loop control** using sensor feedback
- Designed as a **low-cost smart fan prototype**

---

## ⚙️ System Working Principle

1. LM35 sensor continuously measures ambient temperature
2. The sensor outputs an analog voltage proportional to temperature
3. ATmega32 reads the voltage using its **ADC module**
4. Temperature is calculated from ADC values
5. Based on temperature thresholds:
   - Fan remains OFF at low temperature
   - Fan turns ON or increases speed as temperature rises
6. The motor control circuit drives the fan accordingly

---

## 🧰 Hardware Components Used

- ATmega32 Microcontroller
- LM35 Temperature Sensor
- DC Fan / Motor
- Motor Driver Circuit
- External Power Supply
- Crystal Oscillator
- Resistors, capacitors, and connecting wires

---

## 💻 Software Used

- Embedded C
- AVR toolchain
- Microcontroller IDE (e.g., Atmel Studio / Proteus for simulation)

---

## ✨ Features

- Automatic temperature-based fan control
- Real-time sensor feedback
- Efficient use of ATmega32 ADC
- Simple and reliable control logic
- Suitable for home and industrial automation learning

---

## ⚠️ Limitations

- Fixed temperature thresholds (no dynamic calibration)
- Prototype-level implementation

---

## 🔮 Future Improvements

- User-defined temperature thresholds
- Integration with IoT platforms for remote monitoring

---

## 👥 Project Team & Contribution

This project was developed as a **group project** as part of
Mechatronics Engineering coursework.

---

## 📝 License

This project is released under the MIT License.
