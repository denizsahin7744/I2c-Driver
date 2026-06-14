#include <MotorDriver.h>

MotorDriver driver1;
MotorDriver driver2;

void setup()
{
  Serial.begin(115200);
  driver1.attach(0x08);
  driver2.attach(0x09);
}

void loop()
{
  // driver.sendMotorValue(int motor, int pwmValue)
  driver1.sendMotorValue(1, 255);
  driver2.sendMotorValue(2, 0);
  delay(2000);

  driver1.sendMotorValue(1, 0);
  driver2.sendMotorValue(2, 255);
  delay(2000);

  driver2.sendMotorValue(2, 0);
  delay(2000);

  // driver.sendServoValue(int degree)
  driver1.sendServoValue(180);
  driver2.sendServoValue(0);
  delay(2000);

  driver2.sendServoValue(0);
  driver1.sendServoValue(180);
  delay(2000);
}
