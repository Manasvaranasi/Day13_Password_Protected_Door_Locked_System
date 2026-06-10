# 🔐 Password Protected Door Lock System

## 📌 Project Overview

The Password Protected Door Lock System is an Arduino UNO-based security project designed to provide controlled access using a 4×4 keypad. Users must enter the correct password to unlock the door. If the entered password is correct, the servo motor rotates to simulate door opening, and a success indication is provided through an LED and buzzer.

If an incorrect password is entered, the system denies access and alerts the user using visual and audio indications.

This project demonstrates practical applications of embedded systems in access control and security systems.

---

## 🎯 Objectives

- Implement a password-based security system.
- Control door access using a keypad.
- Display system messages on an LCD screen.
- Provide visual and audio feedback.
- Learn keypad interfacing and servo motor control.

---

## 🛠 Components Used

- Arduino UNO
- 4×4 Keypad
- 16×2 LCD Display
- Micro Servo Motor
- Green LED
- Red LED
- Piezo Buzzer
- Breadboard
- Jumper Wires
- 220Ω Resistors

---

## ⚙️ Working Principle

The user enters a password through the keypad.

### ✅ Correct Password

- Password matches stored credentials.
- Green LED turns ON.
- Buzzer gives a confirmation beep.
- Servo motor rotates to unlock the door.
- LCD displays access granted message.

### ❌ Incorrect Password

- Password validation fails.
- Red LED turns ON.
- Warning buzzer sounds.
- Door remains locked.
- LCD displays access denied message.

---

## 🔐 Password Used

```text
3126
```

---

## 🔌 Connections

### 4×4 Keypad

| Keypad Pin | Arduino Pin |
|------------|-------------|
| R1 | D2 |
| R2 | D3 |
| R3 | D4 |
| R4 | D5 |
| C1 | D6 |
| C2 | D7 |
| C3 | D8 |
| C4 | D9 |

### LCD Display

| LCD Pin | Arduino Pin |
|----------|-------------|
| RS | D12 |
| E | D11 |
| D4 | A0 |
| D5 | A1 |
| D6 | A2 |
| D7 | A3 |
| VSS | GND |
| VDD | 5V |
| RW | GND |
| VO | GND |
| LED+ | 5V |
| LED- | GND |

### Servo Motor

| Servo Wire | Arduino Pin |
|------------|-------------|
| Signal | D10 |
| VCC | 5V |
| GND | GND |

### LEDs

| Component | Arduino Pin |
|-----------|-------------|
| Green LED | D13 |
| Red LED | A4 |

### Buzzer

| Component | Arduino Pin |
|-----------|-------------|
| Buzzer (+) | A5 |
| Buzzer (-) | GND |

---

## 🚀 Features

- Password-Based Authentication
- Secure Door Access Control
- LCD Status Display
- Servo Motor Door Operation
- Visual Security Indicators
- Audio Alert System
- User-Friendly Interface

---

## 🌍 Applications

- Smart Home Security Systems
- Office Access Control
- Locker Security Systems
- Laboratory Access Management
- Educational Security Projects
- Embedded System Demonstrations

---

## ✅ Advantages

- Enhanced Security
- Low-Cost Implementation
- Easy to Use
- Real-Time Access Verification
- Expandable Design
- Practical Embedded System Application

---

## 🔄 System Flow

1. System initializes and waits for input.
2. User enters password using keypad.
3. Password is verified.
4. Access is granted or denied.
5. LCD displays system status.
6. Servo motor controls door lock operation.
7. LEDs and buzzer provide feedback.

---

## 📈 Learning Outcomes

- Arduino Programming
- Keypad Interfacing
- LCD Interfacing
- Servo Motor Control
- Embedded Security Systems
- User Authentication Logic

---

## 🔮 Future Enhancements

- RFID Authentication
- Fingerprint Verification
- Bluetooth Door Control
- Wi-Fi-Based Access System
- Mobile App Integration
- OTP-Based Security System

---

## 👨‍💻 Author

**MANAS VARANASI**

### 🚀 45 Days Embedded & Electronics Challenge

**Day 13 of 45 - Password Protected Door Lock System**

*One Project Every Day | Learning • Building • Innovating • Growing*