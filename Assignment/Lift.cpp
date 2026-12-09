#include "Lift.h"
#include "Device.h"
using namespace std;

Lift::Lift(int ID, string Manufacturer, string Location,bool Status, int CurrentFloor, int MaxCap,bool LiftStatus)
	: Device(ID, Manufacturer, Location,Status) {

	currentFloor = CurrentFloor;
	maxCap = MaxCap;
	liftstatus = LiftStatus;
}

void Lift::InteractionEvent(){
	
	//Prompt the user to select a destination floor
	int destination;
	cout << "Enter destination floor: ";
	cin >> destination;

	//Choose a floor from 0 - 10
	if (destination >= 0 && destination <= 10) {
		cout << "Lift moving to floor: " << destination << endl;
	}

	else{
		//If the floor doesnt exists choose another one
		cout << "Invalid floor!!!" << endl;
		cout << "Choose a floor: ";
		cin >> destination;

		if (destination >= 0 && destination <= 10) {
			cout << "Lift moving to floor: " << destination << endl;
		}
	}
}


void Lift::ViewInfo() {
	cout << endl;
	cout << "================================" << endl;
	cout << "	  LIFT SYSTEM" << endl;
	cout << "================================" << endl;
	cout << endl;

	//Device information
	cout << "Device ID: " << id << endl;
	cout << "Manufacturer: " << manufacturer << endl;
	cout << "Location: " << location << endl;
	cout << "Status: " << status << endl;
	cout << endl;

	//Lift information
	cout << "Current Floor: " << currentFloor << endl;
	cout << "Maximum Capacity: " << maxCap << endl;

	Lift::InteractionEvent(); cout << endl;
}

void Lift::setFloor(int floor) { this->currentFloor = floor; }
void Lift::setCapacity(int capacity) { this->maxCap = capacity; }
void Lift::setLiftstatus(bool liftStatus) { this->liftstatus = liftstatus; }

unsigned int Lift::getFloor() { return currentFloor; }
unsigned int Lift::getCapacity() { return maxCap; }
bool Lift::getLiftstatus() { return liftstatus;}

void Lift::editDevice(){
	Device::editDevice();

	cout << endl;

	int choice;

	cout << "1.Edit Capacity" << endl;
	cout << "2.Edit floor" << endl;
	cout << "3.Exit" << endl;

	cout << "Enter your choice: ";
	cin >> choice;

	switch (choice) {
	case 1:
	{
		cout << "Enter new floor: ";
		cin >> currentFloor;
		setFloor(currentFloor);
		break;
	}

	case 2:
	{
		cout << "Enter new capacity: ";
		cin >> maxCap;
		setFloor(maxCap);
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

	cout << endl;
}

