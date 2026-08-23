//Project: R3 Rover Build
//Author: Benjamin Attwell
//Date: 26/05/2026

//include libaries
#include "servo.h"          // include custom "servo" library, located in project folder
#include "move_rover.h"     // include custom "move_library" library, located in project folder
#include "ultrasonic.h"     // include custom HCSRO4 "ultrasonic" sensor library, located in project folder
#include <U8g2lib.h>        // include prewritten OLED library by Olikraus, located outside project folder in Arduino/libaries
#include <Wire.h>           // include built in arduino "Wire.h" library to setup I2C protocol for the oled display 

U8G2_SH1106_128X64_NONAME_F_HW_I2C u8g2(U8G2_R0, U8X8_PIN_NONE); // setup oled libary by: Olikraus

//store stepper motor pin numbers to be used in "MoveRover" library and its custom functions
const int STEPPER_RIGHT[] = {6,7,8,9}; // store right stepper motor pins as an array
const int STEPPER_LEFT[] = {2,3,4,5};  // store left stepper motor pins as an array

// setup and initialize classes from libraries 
Servo Servo(12);                                                 // initialize "Servo" class, takes the argument of the pin number
MoveRover MoveRover(STEPPER_LEFT, STEPPER_RIGHT, 4, 63, 142.1);  /* initialize "MoveRover" class, takes argument of stepper motor pin numbers 
*/
Ultrasonic Ultrasonic(10,11,4);

//testing vairables
bool test_servo = false;
bool test_steppers = false;
bool test_ultrasonic = false;
bool test_scan = false;
bool test_oled = false;

void setup() {
  Serial.begin(9600);
  Servo.begin();
  Servo.my_servo(90);
  MoveRover.begin();
  Ultrasonic.begin();
  u8g2.begin();

}

void loop() {
//test each component if testing is true
  while (test_servo){
    Servo.my_servo(0);

  }
  while (test_steppers){
    MoveRover.move_forward(3800, 197.9203371762);   //test 1 revoloution forward
    MoveRover.move_backwards(3800, 197.9203371762); //test 1 revoloution backwards
  }
  while (test_ultrasonic){
    Serial.println(Ultrasonic.read());
  }

  while(test_scan){
    scan(0,90,180);
  }
  while(test_oled){
    u8g2.clearBuffer();
    u8g2.setFont(u8g2_font_6x10_tf);
    u8g2.drawStr(14, 32, "test intializied");
    u8g2.sendBuffer();
    delay(500);
  }


  MoveRover.explore(3800, 90, 200, 1);
  float read_val = Ultrasonic.read();
  u8g2.clearBuffer();
  u8g2.setFont(u8g2_font_6x10_tf);
  u8g2.setCursor(0,8);
  u8g2.println("DISTANCE FROM ROVER:");
  u8g2.setCursor(14, 32);
  u8g2.print(read_val);
  u8g2.print(" mm");
  u8g2.sendBuffer();

  if (read_val <= 200){
    MoveRover.spin_degrees(3800, 180, 1);
  }

  
  
}

int scan(int x, int y, int z){

  int scan_position[] = {x,y,z};
  int t_delay = 500;

  Servo.my_servo(scan_position[1]);
  delay(t_delay);
  Servo.my_servo(scan_position[0]);
  delay(t_delay);
  Servo.my_servo(scan_position[1]);
  delay(t_delay);
  Servo.my_servo(scan_position[2]);
  delay(t_delay);
  Servo.my_servo(scan_position[1]);
}