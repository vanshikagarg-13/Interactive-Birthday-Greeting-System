\# Interactive Birthday Greeting System 🎉



This project is a simple Arduino-based birthday greeting system developed to explore the use of multiple embedded components in a single application. It combines an I2C LCD, a passive buzzer, and LEDs to create an interactive birthday greeting.



When the circuit is powered on, the LCD displays a birthday message while the passive buzzer plays the Happy Birthday tune. At the same time, four LEDs glow one after another, creating a simple running light effect. After the melody finishes, all LEDs flash together before the sequence repeats.



\#Hardware Used



\- Arduino Uno

\- 16×2 LCD with I2C Module

\- Passive Buzzer

\- 4 LEDs

\- 220 Ω Resistors

\- Breadboard

\- Jumper Wires



\#Pin Configuration



LCD SDA | A4 

LCD SCL | A5 

Passive Buzzer | D8 

LED 1 | D2 

LED 2 | D3 

LED 3 | D4 

LED 4 | D5 



\#How It Works



\- Displays a birthday greeting on the LCD.

\- Plays the Happy Birthday melody through the passive buzzer.

\- Lights up the LEDs one by one while the melody is playing.

\- Flashes all LEDs at the end of the tune.

\- Repeats the complete sequence continuously.



\# What I Learned



While building this project, I gained hands-on experience with:



\- Interfacing a 16×2 I2C LCD with Arduino

\- Generating tones using a passive buzzer

\- Controlling multiple LEDs through digital output pins

\- Managing timing using `delay()` and `tone()`

\- Integrating multiple hardware components into a single embedded application



\#Future Improvements



Some features that can be added in future versions include:



\- Greeting triggered using an IR or ultrasonic sensor

\- OLED display with animations

\- RGB LED lighting effects

\- Bluetooth-controlled custom messages

\- Multiple selectable melodies



This project was built as part of my embedded systems learning journey and helped me strengthen my understanding of Arduino programming and hardware interfacing.

