#pragma once
#include "AccessGate.h"
#include "DisplayBoard.h"
#include "FireAlarm.h"
#include "HeatingSystem.h"
#include "Lift.h"
#include <string>

class Device {
protected:

	//Attributes
	int id;
	string manufacturer;
	string location;
	bool status = true;

public:

	//Device status
	virtual void InteractionEvent();

	//Status of device
	void Activate() { status = true; }
	void Deactivate() { status = false; }

	//Initialize the objects
	Device(int ID, string Manufacturer, string Location) {
		id = ID;
		manufacturer = Manufacturer;
		location = Location;
	}


	//Display device information
	virtual void ViewInfo();
};
