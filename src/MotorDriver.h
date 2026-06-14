#ifndef MOTOR_DRIVER_H
#define MOTOR_DRIVER_H

#include <Arduino.h>
#include <Wire.h>

class MotorDriver {
  private:
    int _driverAddress;

  public:
    MotorDriver(int address = 0x08);

    void attach();
    void attach(int address);

    void sendMotorValue(int motor, int pwmValue);
    void sendServoValue(int degree);

    int getMotor1Value();
    int getMotor2Value();
    int getServoValue();

    void printAllValues();
};

#endif