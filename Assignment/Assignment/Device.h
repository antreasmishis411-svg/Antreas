#pragma once
#include <iostream>
using namespace std;

class Device {

//Device Attributes and status
protected:
	int id;
	string manufacturer;
	string location;
	bool status = false;

public:

	//Device Status
	bool Active() { return status = true; }
	bool Deactivate() { return status; }

	//Virtual Methods
	virtual void ViewInfo() = 0;
	virtual void InteractionEvent() = 0;

	//Default Constructor
	Device();

	//Constructor
	Device(int ID, string Manufacturer, string Location);
};