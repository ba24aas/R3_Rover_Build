//ultrasonic header file
//Author: Benjamin Attwell
//Date: 25/05/2026

#include "Arduino.h"
#ifndef ULTRASONIC_H
#define ULTRASONIC_H

class Ultrasonic{

  public:
    Ultrasonic(const int TRIG_PIN, const int ECHO_PIN, int data_count);
    void begin();
    float read();
  
  private:
    const int TRIG_PIN;
    const int ECHO_PIN;
    int data_count;
};
#endif