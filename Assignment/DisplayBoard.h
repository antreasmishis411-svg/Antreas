#pragma once
#include "Device.h"
#include <string>

class DisplayBoard : public Device {
protected:
	string message;
	int brightness;
};