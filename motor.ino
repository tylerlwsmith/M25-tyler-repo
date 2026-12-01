// Comment required by assignment
#include "MecanumRobot.h"

MecanumRobot robot(4, 3, 6, 5, 10, 9, 12, 11);

void setup() {
  robot.begin();
  robot.serTurnTime(875);
}

void loop() {
  robot.forwardStart();
  delay(1000);

  robot.stop();
  delay(1000);

  robot.right(360);
  delay(1000);

  robot.reverseStart();
  delay(1000);

  robot.stop();
  delay(1000);
}
