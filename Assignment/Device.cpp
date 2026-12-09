#include "Device.h"
#include <iostream>
#include <string>
using namespace std;

Device::Device(int ID, string Manufacturer, string Location,bool Status) {
	id = ID;
	manufacturer = Manufacturer;
	location = Location;
	status = Status;
}

//Setter functions set to modify the devices attrributes
void Device::setID(int id) { this->id = id; }
void Device::setManufacturer(string manufacturer) { this->manufacturer = manufacturer; }
void Device::setLocation(string location) { this->location = location; }
void Device::setStatus(bool status) { this->status = status; }

//Getter functions set to get the devices attributes
unsigned int Device::getID() { return id; }
string Device::getManufacturer() { return manufacturer; }
string Device::getLocation() { return location; }
bool Device::getStatus() { return status;}

//Prompt the user to edit different devices
void Device::editDevice() {
	cout << endl;
	cout << "================================" << endl;
	cout << "	EDIT DEVICE MENU" << endl;
	cout << "===============================" << endl;

	unsigned int choice;
	cout << "1.Edit ID" << endl;
	cout << "2.Edit Manufacturer" << endl;
	cout << "3.Edit Location" << endl;
	cout << "4.Edit Status" << endl;
	cout << "5.Exit" << endl;

	cout << "Which attribute you want to edit?" << endl;
	cout << "Edit device: ";
	cin >> choice;

	//Edit device attributes
	switch (choice) {
	
	case 1: {
		unsigned int id;

		cout << "Enter new id: ";
		cin >> id;

		setID(id);

		break;
	}

	case 2: {
		string manufacturer;

		cout << "Enter new manufacturer: ";
		getline(cin >> ws, manufacturer);

		setManufacturer(manufacturer);

		break;
	}

	case 3: {
		string location;

		cout << "Enter new location: ";
		getline(cin >> ws, location);

		setLocation(location);

		break;
	}

	case 4: {
		bool status;

		cout << "Enter new status (1 = Active, 0 = Inactive): ";
		cin >> status;

		setStatus(status);

		break;
	}

	case 5:
		cout << "Exit edit menu..." << endl;
		cout << "You have succesfully exited" << endl;
		cout << endl;
		break;

	default:
		cout << "Invalid value" << endl;
		break;
	}
}