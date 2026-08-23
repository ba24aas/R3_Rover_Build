//Servo source file
//Author: Benjamin Attwell
//Date: 14/02/2026

#include "Arduino.h"
#include "servo.h"

Servo::Servo(int pin){
  servo_pin= pin;
}

void Servo::begin(){
  pinMode(servo_pin,OUTPUT);
}

void Servo::my_servo(int desired_degree){
  
  int ontime = map(desired_degree,0,180,620,2420); //18780,16954
  //uses ontime vairable to calculate how long the signal should be off for compared to on
  int offtime = 20000-ontime;

  //frequency or pulses per second changes servo rotation speed
  for (int frequency=0; frequency<50; frequency++){

    digitalWrite(servo_pin, HIGH);
    delayMicroseconds(ontime);
    digitalWrite(servo_pin, LOW);
    delayMicroseconds(offtime);
  }
}