#include "temperature.c"
#include "faucet.c"
#include "soapDispenser.c"
#include "file.h"
#include "display.c"

void configureSensors() {
	SensorType[S1] = sensorEV3_Ultrasonic;
	wait1Msec(50);
	SensorType[S2] = sensorEV3_Ultrasonic;
	wait1Msec(50);
	SensorType[S3] = sensorEV3_IRSensor;
	wait1Msec(50);

}

task main()
{

	configureSensors();
	int temperature = 50;

	initializeDisplay();

	while (true) {

		if (SensorValue[S2] < 40) {

			temperature = getWaterTemperature();
			displayTemperatureBar(temperature);
		}

		if (SensorValue[S1] < 20) {
			turnOnFaucetHandles(temperature);

}

		if (SensorValue[S3] < 15) {

			dispenseSoap();
}

	if (getButtonPress(buttonRight)) {
		savePreferredTemp(temperature);
	}

	if(getButtonPress(buttonLeft)) {
	temperature = getPreferredTemp();
}
}
}
