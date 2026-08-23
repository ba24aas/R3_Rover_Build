# R3_Autonomous_Robot_Build
Modular autonomous robot with ultrasonic scanning and object avoidance capabilities

## Overview
The R3 Rover is an automated two wheeled PLA plastic robot designed with object avoidance capabilities in mind. Its main objective although not limited to, is to calculate the perimeter of a room using ultrasonic data and display the results on an OLED display. The rover is designed using simple hobby electronic components controlled using the Arduino UNO R3.

## Features
- 180 degree ultrasonic scanning and detection
- 128x64 OLED display
- Rechargeable Battery
- Custom power distribution board

### Main Components

| Component | Quantity | Purpose |
|---|---:|---|
| Arduino Uno | 1 | Main controller |
| Stepper motors | 2 | Drive system |
| Servo motor | 1 | Sensor postioning |
| HCSRO4 Ultrasonic sensor | 1 | Distance measurement |
| OLED SH1106 | 1 | Display |
| 7.4 V Li-ion battery | 1 | Power |
| LM2596 DC-DC converter | 1 | Voltage regulation |
| custom power distribution board| 1 | Distributing power |
| ... | ... | ... |

### Software and Libraries
The rover uses the Arduino IDE software with the U8g2, and Adafruit GFX libraries. Custom libraries can be found above.
