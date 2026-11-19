#pragma once
#include<iostream>
#include <string>
#include "Device.h"
using namespace std;

class DisplayBoard : public Device {
protected:
	string message;
	int brightness;
};