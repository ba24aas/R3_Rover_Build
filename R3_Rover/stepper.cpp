//Stepper motor source file
//Author: Benjamin Attwell
//Date: 04/03/2026

#include "Arduino.h"
#include "stepper.h"

StepperMotor::StepperMotor(const int* LEFT_PINS, const int* RIGHT_PINS,int pin_size){
  this-> LEFT_PINS = LEFT_PINS;
  this-> RIGHT_PINS = RIGHT_PINS;
  this-> pin_size = pin_size;
  this-> left_step = 0;
  this-> right_step = 0;
}

void StepperMotor::begin(){
  for(int pinL = 0; pinL<pin_size; pinL++){
    pinMode(LEFT_PINS[pinL], OUTPUT);
  }
  for(int pinR = 0; pinR<pin_size; pinR++){
    pinMode(RIGHT_PINS[pinR], OUTPUT);
  }
}

void StepperMotor::motor_left(bool direction){
  
  step_sequence(LEFT_PINS, left_step);
  //iterate through steps storing the current step state for smoother rotation
  //clockwise rotation "1"
  if (direction == 1){
    left_step++;
    if (left_step >3){
      left_step = 0;
    }
  }
  //anti clockwise roataion "0"
  else{
    left_step--;
    if (left_step < 0){
      left_step = 3;
    }
    
  }
}

void StepperMotor::motor_right(bool direction){
  step_sequence(RIGHT_PINS, right_step);

  //iterate through steps storing the current step state for smoother rotation
  //clockwise rotation "1"
  if (direction == 1){
    right_step++;
    if (right_step >3){
      right_step = 0;
    }
  }
  //anti clockwise roataion "0"
  else{
    right_step--;
    if (right_step < 0){
      right_step = 3;
    }
    
  }
}




void StepperMotor::step_sequence(const int* PARSE_PINS, int current_step){

  //full step pattern for stronger torque per step
  int step_pattern[][4] = {{1,1,0,0},{0,1,1,0},{0,0,1,1},{1,0,0,1}};

    //iterate turning 2 coils on at a time dependent on current state
  for (int coil=0; coil<pin_size; coil++){
    digitalWrite(PARSE_PINS[coil], step_pattern[current_step][coil]);
  }

  

}