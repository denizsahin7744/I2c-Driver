#include "MotorDriver.h"

MotorDriver::MotorDriver(int address)
{
    _driverAddress = address;
}

void MotorDriver::attach()
{
    Wire.begin();
}

void MotorDriver::attach(int address)
{
    _driverAddress = address;
    attach();
}

void MotorDriver::sendMotorValue(int motor, int pwmValue)
{
    Wire.beginTransmission(_driverAddress);
    Wire.write("m");
    char buf2[1];
    itoa(motor, buf2, 10);
    Wire.write(buf2);

    char buf[4];
    itoa(pwmValue, buf, 10);

    Wire.write(buf);
    Wire.endTransmission();
}

void MotorDriver::sendServoValue(int degree)
{
    char buf[8];
    snprintf(buf, sizeof(buf), "s%d", degree);
    Wire.beginTransmission(_driverAddress);
    Wire.write((uint8_t *)buf, strlen(buf));
    Wire.endTransmission();
}

int MotorDriver::getMotor1Value()
{
    Wire.beginTransmission(_driverAddress);
    Wire.write('1');
    Wire.endTransmission(false);

    Wire.requestFrom(_driverAddress, 1);
    if (Wire.available())
    {
        return Wire.read();
    }
    return -1;
}

int MotorDriver::getMotor2Value()
{
    Wire.beginTransmission(_driverAddress);
    Wire.write('2');
    Wire.endTransmission(false);

    Wire.requestFrom(_driverAddress, 1);
    if (Wire.available())
    {
        return Wire.read();
    }
    return -1;
}

int MotorDriver::getServoValue()
{
    Wire.beginTransmission(_driverAddress);
    Wire.write('s');
    Wire.endTransmission(false);

    Wire.requestFrom(_driverAddress, 1);
    if (Wire.available())
    {
        return Wire.read();
    }
    return -1;
}

void MotorDriver::printAllValues()
{
    if (Serial)
    {
        int m1 = getMotor1Value();
        int m2 = getMotor2Value();
        int sVal = getServoValue();

        char logBuffer[64];
        snprintf(logBuffer, sizeof(logBuffer), "M1 : %d | M2 : %d | Servo : %d\n", m1, m2, sVal);
        Serial.print(logBuffer);
    }
}