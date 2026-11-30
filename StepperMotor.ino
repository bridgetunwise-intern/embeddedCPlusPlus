//On 11/24/2026 We recieved a Stepper Motor
#include <AccelStepper.h>  //Library with Step Functions
// Find different functions for this library at:
//https://www.airspayce.com/mikem/arduino/AccelStepper/classAccelStepper.html#a748665c3962e66fbc0e9373eb14c69c1
//On 11/25/2026 we were asked to connect both wheels

//Test: Editing using the browser 11/30/2026
//We are recommended to use step mode 4 for the first parameter
//
AccelStepper stepper(4, 11, 9, 10, 8);  //
// We can think of the order of values as A C B D or 1 3 2 4
AccelStepper stepper2(4, 4, 6, 5, 7);

int command=3;
//*************************************************

void setup() {
  stepper.setMaxSpeed(500);       //500 steps per second
  stepper.setAcceleration(100);   // similarly, but rate of acceleration
  stepper.setCurrentPosition(0);  //0 is default position of Stepper
  stepper.moveTo(10000);          // move 1000 steps
  //-1000 will instead reverse the motion
  stepper2.setMaxSpeed(500);       //500 steps per second
  stepper2.setAcceleration(100);   // similarly, but rate of acceleration
  stepper2.setCurrentPosition(0);  //0 is default position of Stepper
  stepper2.moveTo(10000);          // move 1000 steps
  //A full revolution is approximately 2048 steps
}
//**************************************************
void loop() {
  switch(command){
    case 1: // move in a direction a certain distance and then reverse
  if (stepper.distanceToGo() == 0) {  // Reverse direction using negative
    stepper.moveTo(
      -stepper.currentPosition());
  }
  if (stepper2.distanceToGo() == 0) {  // Reverse direction using negative
    stepper2.moveTo(
      -stepper2.currentPosition());
  }
  stepper.run();
  stepper2.run();  // Run the stepper.
  break;

  case 2:// move in a direction a certain distance
  stepper.run();
  stepper2.run();  // Run the stepper.
  break;

  case 3:// turn in one direction
  
stepper.moveTo(20048);
stepper2.moveTo(-20048);
  stepper.run();
  stepper2.run();  // Run the stepper.
break;

  case 4:// turn in the other direction
  
stepper.moveTo(-20048);
stepper2.moveTo(20048);
  stepper.run();
  stepper2.run();  // Run the stepper.
break;
  case 5:// drive a certain distance in reverse 
stepper.moveTo(-20048);
stepper2.moveTo(-20048);
  stepper.run();
  stepper2.run();  // Run the stepper.
break;



}}
