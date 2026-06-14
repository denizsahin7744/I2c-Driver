#include <MotorDriver.h>

MotorDriver driver;

void setup()
{
  Serial.begin(115200);
  driver.attach();
}

void loop()
{
  // driver.sendMotorValue(int motor, int pwmValue)
  driver.sendMotorValue(1, 255);
  delay(2000);

  driver.sendMotorValue(2, 255);
  delay(2000);

  driver.sendMotorValue(2, 0);
  delay(2000);

  // driver.sendServoValue(int degree)
  driver.sendServoValue(180);
  delay(2000);

  driver.sendServoValue(0);
  delay(2000);
}
