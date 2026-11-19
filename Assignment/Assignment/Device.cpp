#pragma once
#include "Device.h"
using namespace std;

Device::Device(int ID, string Manufacturer, string Location) {
	id = ID;
	manufacturer = Manufacturer;
	location = Location;
}