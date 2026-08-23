//ultrasonic source code
//Author: Benajmin Attwell
//Date: 25/05/2026

#include "Arduino.h"
#include "ultrasonic.h"

Ultrasonic::Ultrasonic(const int TRIG_PIN, const int ECHO_PIN, int data_count)
  : TRIG_PIN(TRIG_PIN), ECHO_PIN(ECHO_PIN), data_count(data_count){

}

void Ultrasonic::begin(){
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
}

float Ultrasonic::read(){
  //create vairable duration_sum which is used to store the sum of the duration to be used to calculate
  //the average duration
  float duration_sum = 0;
  //reads the sensor duration, iterates by the data_count and calculates the sum of duration
  for (int counter=0; counter<data_count; counter++){

    //send a signal via the trig pn
    digitalWrite(TRIG_PIN, LOW);
    delayMicroseconds(2);
    digitalWrite(TRIG_PIN, HIGH);
    delayMicroseconds(10);
    digitalWrite(TRIG_PIN, LOW);

    //wait for the signal to be received via the echo pin and time how long it was in the state "HIGH"
    unsigned long duration = pulseIn(ECHO_PIN, HIGH, 30000);
    //store and renew duaration_sum each iteration defined by data_count
    duration_sum = duration_sum + duration;
    //delay to give enough time for the sensor to receive a solid reading
    delay(15);
  }
  //use the sum of the duration calculated to calculate and average or smoothed data reading
  float smoothed_data = duration_sum/data_count;
  //use the smoothed/averaged data reading to convert it to a distance in cm
  float distance_cm = (smoothed_data*.0343)/2;

  //returns a smoothed data reading of distance_cm
  return distance_cm;

}