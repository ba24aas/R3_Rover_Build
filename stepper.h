//Stepper motor header file
//Author: Benjamin Attwell
//Date: 04/03/2026

#include "Arduino.h"
#ifndef STEPPER_H
#define STEPPER_H

//create stepper motor class
class StepperMotor{

  public:
    //takes left and right pins as an array and the number of pins per motor
    StepperMotor(const int* LEFT_PINS, const int* RIGHT_PINS,int pin_size);
    //setup begin object which sets up every pin
    void begin();
    //setup left and right objects to control both stepper motors
    void motor_left(bool direction);
    void motor_right(bool direction);
  
  private:
    const int* LEFT_PINS;   //array of left pins which is used within StepperMotor class
    const int* RIGHT_PINS;  //array of right pins which is used within StepperMotor class
    int pin_size;
    //object step sequence function which can be used by either motor_left or motor_right
    void step_sequence(const int* PARSE_PINS, int current_step);
    int left_step = 0;   //contains stepper motor step starting state left
    int right_step = 0;  //contains stepper motor step starting state right

};

#endif