#pragma once
#include<iostream>
#include "Device.h"
#include <string>
using namespace std;

class AccessGate : public Device {
protected:
	bool locked = true;
	string user = "None";
};