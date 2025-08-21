int getHandDistance() {
return SensorValue[S2];
}

int getWaterTemperature() {
	int distance = getHandDistance();

	if (distance < 15) {
		return 0;
	}
	else if (distance > 15 && distance < 30) {
		return 50;
	}
	else {
		return 100;
	}

}
