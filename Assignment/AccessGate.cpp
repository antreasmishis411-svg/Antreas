#include "AccessGate.h"
#include "Device.h"
#include <iostream>
#include <string>
using namespace std;

AccessGate::AccessGate(int ID, string Manufacturer, string Location,bool Status, bool Locked, string LastAccessUser)
	:Device(ID, Manufacturer, Location,Status) {

	locked = Locked;
	lastAccessUser = LastAccessUser;
}

//Lock the gate
bool AccessGate::lockedGate() {
	return locked = true;
}

//Unlock the gate
bool AccessGate::UnlockGate() {
	return locked = false;
}

void AccessGate::InteractionEvent() {
	int choice = 0;

	do {
		cout << "1.Lock gate" << endl;
		cout << "2.Unlock gate" << endl;
		cout << "Choose an option: ";
		cin >> choice;
		cin.ignore();

		switch (choice) {
		case 1:
				lockedGate();
				cout << "Gate status: Locked" << endl;
				cout << "Who locked the gate? ";
				getline(cin, lastAccessUser);
			    cout << "User " << lastAccessUser << " locked the gate" << endl;
			    break;

		case 2:
				UnlockGate();
				cout << "Gate status: Unlocked" << endl;
				cout << "Who unlocked the gate? ";
				getline(cin, lastAccessUser);
			    cout << "User " << lastAccessUser << " unlocked the gate" << endl;
			    break;

		default:
			cout << "Wrong value!!!" << endl;
			break;
		}

	} while (choice != 2);

}

void AccessGate::ViewInfo() {
	cout << endl;
	cout << "================================" << endl;
	cout << "	  ACCESS GATE" << endl;
	cout << "================================" << endl;
	cout << endl;

	//Device information
	cout << "Device ID: " << id << endl;
	cout << "Manufacturer: " << manufacturer << endl;
	cout << "Location: " << location << endl;
	cout << "Status: " << status << endl;
	cout << endl;

	cout << "Gate status: "<< (locked ? "Locked":"Unlocked") << endl;
	cout << "Last access user: "<<lastAccessUser;
	cout << endl;

	AccessGate::InteractionEvent();
}

void AccessGate::setLock(bool locked) { this->locked = locked; }
void AccessGate::setLastAccessUser(string lastAccessUser) { this->lastAccessUser = lastAccessUser; }

bool AccessGate::getLock() { return locked; }
string AccessGate::getLastAccessUser() { return lastAccessUser; }

void AccessGate::editDevice() {

	Device::editDevice();

	unsigned int choice = 0;

	cout << endl;
	cout << "1.Edit gate (lock/unlock)" << endl;
	cout << "2.Edit Last Access user" << endl;
	cout << "3.Exit" << endl;

	cout << "Enter your choice: ";
	cin >> choice;

	switch (choice) {
	case 1:
		cout << "Enter new gate (1 = Locked,0 = Unlcoked): ";
		cin >> locked;
		setLock(locked);
		break;

	case 2:
		cout << "Enter new Last Access user: ";
		getline(cin >> ws, lastAccessUser);
		setLastAccessUser(lastAccessUser);
		break;

	case 3:
		cout << "Exit edit menu..." << endl;
		cout << "You have succesfully exited" << endl;
		break;

	default:
		cout << "Invalid value" << endl;
		break;
	}
}