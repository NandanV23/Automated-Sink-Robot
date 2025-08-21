void dispenseSoap() {

	wait1Msec(1500);

	nMotorEncoder[motorB] = nMotorEncoder[motorC] = 0;

	motor[motorB] = 20;
	motor[motorC] = 20;

	while (abs(nMotorEncoder[motorB]) < 150|| abs(nMotorEncoder[motorC]) < 150) {}

	motor[motorB] = motor[motorC] =0;
	nMotorEncoder[motorB] = nMotorEncoder[motorC] = 0;

	wait1Msec(2000);

	motor[motorB] = motor[motorC] = -20;

	while (abs(nMotorEncoder[motorB]) < 150 || abs(nMotorEncoder[motorC]) < 150) {}

	motor[motorB] = motor[motorC] = 0;

	wait1Msec(2000);

}
