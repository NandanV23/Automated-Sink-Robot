#include "display.c"

bool handsDetected() {
	return SensorValue[S1] < 20;
}
void turnOnFaucetHandles(int temp) {

    int motorDegreesHot = 0;
    int motorDegreesCold = 0;

    if (temp == 0) {
        motorDegreesHot = 20;
        motorDegreesCold = 120;
    } else if (temp == 100) {
        motorDegreesCold = 20;
        motorDegreesHot = 120;
    } else {
        motorDegreesHot = 70;
        motorDegreesCold = 70;
    }

    nMotorEncoder[motorA] = 0;
    nMotorEncoder[motorD] = 0;

    motor[motorA] = 35;
    motor[motorD] = 35;

    // Rotate motors to specific degrees
    while (nMotorEncoder[motorA] < motorDegreesHot || nMotorEncoder[motorD] < motorDegreesCold) {
        wait1Msec(50);
    }
    //displayTextLine(4, "Encoder A(hot) was %f", nMotorEncoder[motorA]);
    //displayTextLine(4, "Encoder D(cold) was %f", nMotorEncoder[motorD]);

    motor[motorA] = 0;
    motor[motorD] = 0;

    float handDistance = SensorValue[S1]; //used to detect if object has moved

		clearTimer(T1);

		//add timer to check for how long held
		//TODO - put function hands detected back here
    while(handsDetected()) {
    	displayTimerBar(timer1[T1]);
    }

    motor[motorA] = -35;
    motor[motorD] = -35;
		//wait1Msec(1500);

    while (nMotorEncoder[motorA] > -10 || nMotorEncoder[motorD] > -10) {}

    motor[motorA] = 0;
    motor[motorD] = 0;

}
