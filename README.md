# Ultrasonic Distance Sensor System

*Built in 1st year, 2nd semester-*
*A team project — built collaboratively with my project team*

An Arduino-based distance measuring system using an ultrasonic sensor, with real-time 
distance display on an OLED screen and LED/buzzer alerts for close proximity.

## Features
- Real-time distance measurement using HC-SR04 ultrasonic sensor
- Distance shown on a 128x64 OLED display
- LED and buzzer alert when an object is closer than 10 cm
- Alert beep speed increases as object gets closer (under 5 cm)

## Hardware Used
- Arduino board
- HC-SR04 Ultrasonic Sensor
- SSD1306 OLED Display (128x64)
- LED
- Buzzer

## Tools
- Arduino IDE 2.3.6
- Adafruit_GFX and Adafruit_SSD1306 libraries

## How It Works
The sensor sends an ultrasonic pulse and measures the time it takes to bounce back,
calculating distance. This is displayed live on the OLED screen. If an object gets
closer than 10 cm, the buzzer and LED activate — beeping faster as the object gets
closer than 5 cm.
