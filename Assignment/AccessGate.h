#pragma once
#include "Device.h"
#include <string>

class AccessGate : public Device {
protected:
	bool locked = true;
	string user;
};