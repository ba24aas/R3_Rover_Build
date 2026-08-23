//move rover source code
//Author: Benjamin Attwell
//Date: 24/05/2026

#include "Arduino.h"
#include "move_rover.h"
#include <math.h>

MoveRover::MoveRover(const int* LEFT_PINS, const int* RIGHT_PINS,int pin_size, const int WHEEL_DIAMETER, int wheel_spacing)
  : StepperMotor(LEFT_PINS, RIGHT_PINS, pin_size),
  WHEEL_DIAMETER(WHEEL_DIAMETER), wheel_spacing(wheel_spacing){

}

void MoveRover::begin(){
    StepperMotor.begin();
}

void MoveRover::move_forward(int velocity, int distance_mm){

  float circumference = 3.1416*WHEEL_DIAMETER;//calculate circumference
  const int STEPS_REV = 2048; //steps per revoloution
  float steps_mm = (distance_mm/circumference)*STEPS_REV;



  for (int i=0;i<=(int)steps_mm;i++){
      StepperMotor.motor_left(0);
      StepperMotor.motor_right(1);
      delayMicroseconds(velocity);
    }

}

void MoveRover::move_backwards(int velocity, int distance_mm){

  float circumference = PI*WHEEL_DIAMETER;//calculate circumference
  const int STEPS_REV = 2048; //steps per revoloution
  float steps_mm = (distance_mm/circumference)*STEPS_REV;



  for (int i=0; i<=round(steps_mm); i++){
      StepperMotor.motor_left(1);
      StepperMotor.motor_right(0);
      delayMicroseconds(velocity);
    }

}

void MoveRover::spin_degrees(int velocity, int degrees, bool direction){

  float wheel_travel_distance = (degrees*PI*wheel_spacing)/360;
  float circumference = PI*WHEEL_DIAMETER;//calculate circumference
  const int STEPS_REV = 2048; //steps per revoloution
  float steps = (wheel_travel_distance/circumference)*STEPS_REV;

  if (direction == 1){

    for (int i=0; i<=steps; i++){
      StepperMotor.motor_left(1);
      StepperMotor.motor_right(1);
      delayMicroseconds(velocity);
    }
  }
  else{
      for (int i=0; i<=steps; i++){
        StepperMotor.motor_left(0);
        StepperMotor.motor_right(0);
        delayMicroseconds(velocity);
    }
  }

}

/*void MoveRover::turn(int left_wheel_velocity, int right_wheel_velocity, int direction){

  float circumference = PI*WHEEL_DIAMETER;//calculate circumference
  const int STEPS_REV = 2048; //steps per revoloution
  float steps_mm = (distance_mm/circumference)*STEPS_REV;
  
  
  if (direction == 1){
    for (int i=0; i<=steps; i++){
      StepperMotor.motor_left(1);
      StepperMotor.motor_right(1);
      delayMicroseconds(velocity);
    }
  }
}*/

void MoveRover::explore(int velocity, int degrees, int distance_mm, bool direction){

  int action = random(0,3);

  switch(action){
    case 0:
      move_forward(velocity, distance_mm);
      break;
    
    case 1:
      move_backwards(velocity, distance_mm);
      break;
    
    case 2:
      spin_degrees(velocity, degrees, direction);
      break;

  }


}









