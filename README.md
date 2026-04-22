# 🔐 Smart Door Lock System using ESP8266 & Telegram Bot

## 📌 Overview

This project is an **IoT-based Smart Door Lock System** built using **ESP8266**, **Servo Motor**, and a **Telegram Bot**.

It allows users to control a door lock remotely by sending an **OTP (One-Time Password)** through Telegram. The system verifies the OTP and unlocks the door accordingly.

---

## ⚙️ Features

* Remote door control using Telegram
* OTP-based authentication
* Servo motor-based locking mechanism
* Real-time feedback via Telegram messages
* WiFi-enabled IoT system

---

## 🧠 Project Description

This system integrates **embedded hardware** with **cloud communication** to create a smart access control solution.

---

### 🔹 WiFi Connectivity

The ESP8266 connects to a WiFi network using:

* SSID (WiFi name)
* Password

Once connected, it enables internet communication for Telegram integration.

---

### 🔹 Telegram Bot Integration

* A Telegram bot is created using a bot token
* The ESP8266 continuously checks for new messages
* Messages sent from the user are received and processed

This allows remote control of the system from anywhere.

---

### 🔹 OTP-Based Authentication

* A predefined OTP (e.g., `1234`) is used
* When a user sends a message:

  * If OTP is correct → access granted
  * If OTP is wrong → access denied

This adds a layer of security to the system.

---

### 🔹 Servo Motor Control

* A servo motor acts as the door lock
* Initial position: **Locked (0°)**
* On correct OTP:

  * Rotates to **90° → Unlocks door**
  * After a delay → returns to **0° → Locks again**

---

### 🔹 Feedback System

The system sends real-time responses via Telegram:

* ✅ “Door Unlocked” when OTP is correct
* ❌ “Wrong OTP” when OTP is incorrect

---

## 🔐 Working Flow

1. ESP8266 connects to WiFi
2. User sends OTP via Telegram
3. ESP8266 reads the message
4. OTP is verified
5. If correct:

   * Door unlocks (servo rotates)
   * Confirmation message sent
6. After a few seconds:

   * Door locks again

---

## 🧠 Learning Outcomes

* IoT system design using ESP8266
* Integration of hardware with cloud services
* Telegram Bot API usage
* Servo motor control
* Secure access using OTP logic

---

## 🚀 Future Enhancements

* Dynamic OTP generation
* Mobile app integration
* Biometric authentication
* Camera-based security system
* Multiple user access control

---

## 👩‍💻 Author

**Amrutha D N**
