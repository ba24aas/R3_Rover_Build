//move rover header file
//Author: Benjamin Attwell
//Date: 24/05/2026

#ifndef MOVE_ROVER_H
#define MOVE_ROVER_H
#include "Arduino.h"
#include "Stepper.h"

class MoveRover{
  public:
    MoveRover(const int* LEFT_PINS, const int* RIGHT_PINS,int pin_size, const int WHEEL_DIAMETER, int wheel_spacing);
    void begin();
    void move_forward(int velocity, int distance_mm);
    void move_backwards(int velocity, int distance_mm);
    void spin_degrees(int velocity, int degrees, bool direction);
    void explore(int velocity, int degrees, int distance_mm, bool direction);

  private:
    StepperMotor StepperMotor;
    const int WHEEL_DIAMETER;
    int wheel_spacing;



};
#endif