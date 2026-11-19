#pragma once
#include "Device.h"
class HeatingSystem : public Device {
protected:
	int currentTemp;
	int targetTemp;
};