#pragma once
#include "Device.h"

class Lift :public Device {
protected:
	int currentFloor;
	int maxCap;
	bool liftstatus;

public:
	//Device Status
	bool& Active() { return status = true; }
	bool& Deactivate() { return status; }


	//Virtual Methods
	virtual void ViewInfo() override;
	virtual void InteractionEvent() override;

	//Default Constructor
	Lift() :currentFloor(NULL), maxCap(NULL), liftstatus(false){}

	//Constructor
	Lift(int ID, string Manufacturer, string Location,bool Status, int CurrentFloor, int MaxCap,bool LiftStatus);

	virtual void editDevice() override;

	//Setter functions
	void setFloor(int floor);
	void setCapacity(int capacity);
	void setLiftstatus(bool liftStatus);

	//Getter functions
	unsigned int getFloor();
	unsigned int getCapacity();
	bool getLiftstatus();

	virtual ~Lift() { cout << "Lift is destroyed." << endl; }

};
