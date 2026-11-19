#pragma once
#include<iostream>
#include "Device.h"
using namespace std;

class HeatingSystem : public Device {
protected:
	int currentTemp;
	int targetTemp;
};