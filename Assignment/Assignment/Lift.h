#pragma once
#include "Device.h"

class Lift:public Device {
protected:
	int currentFloor;
	int maxCap;
	bool status = false;

public:
	//Device Status
	bool Active() { return status = true; }
	bool Deactivate() { return status; }


	//Virtual Methods
	virtual void ViewInfo() override;
	virtual void InteractionEvent() override;

	//Default Constructor
	Lift();

	//Constructor
	Lift(int ID, string Manufacturer, string Location,int CurrentFloor, int MaxCap);
};