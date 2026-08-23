//Servo header file
//Author: Benjamin Attwell
//Date: 14/02/2026

#include "Arduino.h"
#ifndef SERVO_H
#define SERVO_H

class Servo
{
  public:
    Servo(int pin);
    void begin();
    void my_servo(int desired_degree);

  private:
    int servo_pin;

};

#endif