#pragma once
#include<iostream>
#include <string>
#include "Device.h"
using namespace std;

class FireAlarm : public Device {
protected:
	string zone;
	bool alarm = false;
	bool mode = false;
};