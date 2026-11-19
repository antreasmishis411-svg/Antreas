#pragma once
#include "Device.h"

class Lift : public Device {
protected:
	//Attributes
	int currentFloor;
	int maxCapacity;
};
