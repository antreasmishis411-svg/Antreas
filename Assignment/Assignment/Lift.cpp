#pragma once
#include "Lift.h"
#include "Device.h"
using namespace std;

Lift::Lift(int ID, string Manufacturer, string Location,int CurrentFloor, int MaxCap) 
	: Device (ID,Manufacturer,Location) {

	currentFloor = CurrentFloor;
	maxCap = MaxCap;
}

