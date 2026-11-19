#pragma once
#include "Device.h"
#include <string>

class FireAlarm : public Device {
protected:
	string zone;
	bool alarm = false;
	bool mode = false;
};