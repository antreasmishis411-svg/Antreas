#include "Device.h"
#include "HeatingSystem.h"
#include <iostream>
using namespace std;

HeatingSystem::HeatingSystem(int ID, string Manufacturer, string Location, bool Status, int CurrentTemp, int TargetTemp)
	:Device(ID, Manufacturer, Location, Status) {

	currentTemp = CurrentTemp;
	targetTemp = TargetTemp;
}

//Set the value of the new temperature
unsigned int setTempValue() {
	
	unsigned int newTemp = 0;
	cout << "Enter new target temperature(0-30): ";
	cin >> newTemp;

	if (newTemp >= 0 && newTemp <= 30) {
		return newTemp;
	}

	else {
		cout << "Invalid value" << endl;
		cout << "Enter temperature: ";
		cin >> newTemp;

		if (newTemp >= 0 && newTemp <= 30) {
			return newTemp;
		}
	}
	return -1;
}

//Get the value of the new temperature
unsigned int getTempValue() {
	return setTempValue();
}

void HeatingSystem::InteractionEvent() {

	unsigned int tmp = getTempValue();

	//Update the target temperature
	if (tmp != -1) {
		setTTmp(tmp);
		cout << "New Target temperature: " << tmp << endl;
		cout << "Target temperature is updated succesfully!";
		cout << endl;
	}

	else {
		cout << "Target temperature is not updated!" << endl;
	}

}

void HeatingSystem::ViewInfo() {

	cout << endl;
	cout << "================================" << endl;
	cout << "	  HEATING SYSTEM" << endl;
	cout << "================================" << endl;
	cout << endl;

	//Device information
	cout << "Device ID: " << id << endl;
	cout << "Manufacturer: " << manufacturer << endl;
	cout << "Location: " << location << endl;
	cout << "Status: " << status << endl;
	cout << endl;

	cout << "Current Temperature: " << currentTemp << " C" << endl;
	cout << "Target Temperature: " << targetTemp << " C" << endl;

	HeatingSystem::InteractionEvent();
}

void HeatingSystem::setCTmp(int currentTemp) { this->currentTemp = currentTemp; }
void HeatingSystem::setTTmp(int targetTemp) { this->targetTemp = targetTemp; }

unsigned int HeatingSystem::getCTmp() { return currentTemp; }
unsigned int HeatingSystem::getTTemp() { return targetTemp; }

void HeatingSystem::editDevice() {

	Device::editDevice(); cout << endl;

	unsigned int choice = 0;

	cout << endl;
	cout << "1.Edit current temperature" << endl;
	cout << "2.Edit target temperature" << endl;
	cout << "3.Exit" << endl;

	cout << "Enter your choice: ";
	cin >> choice;

	switch (choice) {
	case 1:
	{
		cout << "Enter new current temperature: ";
		cin >> currentTemp;
		setCTmp(currentTemp);
		break;
	}

	case 2:
	{
		cout << "Enter new target temperature: ";
		cin >> targetTemp;
		setTTmp(targetTemp);
		break;
	}

	case 3:
		cout << "Exit edit menu..." << endl;
		cout << "You have succesfully exited" << endl;
		break;

	default:
		cout << "Invalid value" << endl;
		break;
	}
}