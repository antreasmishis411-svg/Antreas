#include "FireAlarm.h"
#include "Device.h"
#include<iostream>
#include <string>
using namespace std;

FireAlarm::FireAlarm(int ID, string Manufacturer, string Location,bool Status, string Zone,bool Alarm,bool Mode)
	:Device(ID, Manufacturer, Location,Status) {

	zone = Zone;
	alarm = Alarm;
	mode = Mode;
}

void FireAlarm::InteractionEvent(){

	cout << "Zone: " << zone << endl;

	if (alarm) { 
		cout << "Alarm Status: ACTIVE"<<endl;
	}
	
	else {
		cout << "Alarm Status: INACTIVE"<<endl;
	}

	if (mode) {
		cout << "Operating Mode: Test Mode Enabled"<<endl;
	}

	else {
		cout << "Operating Status: Test Mode Disabled"<<endl;
	}

}

void FireAlarm::ViewInfo() {

	cout << endl;
	cout << "================================" << endl;
	cout << "	  FIRE ALARM" << endl;
	cout << "================================" << endl;
	cout << endl;

	//Device information
	cout << "Device ID: " << id << endl;
	cout << "Manufacturer: " << manufacturer << endl;
	cout << "Location: " << location << endl;
	cout << "Status: " << status << endl;

	FireAlarm::InteractionEvent();
}

void FireAlarm::setZone(string zone) { this->zone = zone; }
void FireAlarm::setAlarm(bool alarm) { this->alarm = alarm; }
void FireAlarm::setMode(bool mode) { this->mode = mode; }

string FireAlarm::getZone() { return zone; }
bool FireAlarm::getAlarm() { return alarm; }
bool FireAlarm::getMode() { return mode; }

void FireAlarm::editDevice() {

	Device::editDevice();

	unsigned int choice = 0;

	cout << endl;
	cout << "1.Edit zone" << endl;
	cout << "2.Edit fire alarm" << endl;
	cout << "3.Edit test mode" << endl;
	cout << "4.Exit" << endl;

	cout << "Enter your choice: ";
	cin >> choice;

	switch (choice) {
	case 1:
		cout << "Enter new zone: ";
		getline(cin >> ws, zone);
		setZone(zone);
		break;

	case 2:
		cout << "Enter new fire alarm: ";
		cin >> alarm;
		setAlarm(alarm);
		break;

	case 3:
		cout << "Enter new test mode: ";
		cin >> mode;
		setMode(mode);
		break;

	case 4:
		cout << "Exit edit menu..." << endl;
		cout << "You have succesfully exited" << endl;
		break;

	default:
		cout << "Invalid value" << endl;
		break;
	}
}