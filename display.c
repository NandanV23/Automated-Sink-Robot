void displayTemperatureBar(float temperature) {

if(temperature == 0)
{
	eraseRect(0,100,40,10);
	fillRect(0,40,40,10);
}

else if  (temperature == 50) {
	eraseRect(0,100,40,10);
	fillRect(0,70,40,10);
}

else {
	eraseRect(0,100,40,10);
	fillRect(0,100,40,10);
}

}

void displayTimerBar(float timePassed) {

	eraseRect(60, 100, 100, 10);
	fillRect(60, timePassed * 3, 100, 10);

}

void intitializeDisplay() {

	drawRect(0,100,40,10);
	drawUserText(110,0, "Temperature");

	drawRect(60, 100, 100, 10);
	drawUserText(110,60, "Time Passed");

}
