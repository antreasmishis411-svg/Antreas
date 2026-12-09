#pragma once
#include <iostream>
using namespace std;

class Device {

	//Device Attributes and status
protected:
	int id;
	string manufacturer = "";
	string location = "";
	bool status;

public:

	//Device Status
	bool Active() { return status = true; }
	bool Deactivate() { return status; }

	//Virtual Methods
	virtual void ViewInfo() = 0;
	virtual void InteractionEvent() = 0;

	//Default Constructor
	Device() :id(NULL), manufacturer("Unknown"), location("Unknown"), status(false){}

	//Constructor
	Device(int ID, string Manufacturer, string Location,bool Status);

    //Setter functions
	void setID(int id);
	void setManufacturer(string manufacturer);
	void setLocation(string location);
	void setStatus(bool status);

	//Getter functions
	unsigned int getID();
	string getManufacturer();
	string getLocation();
	bool getStatus();

	//Edit function
	virtual void editDevice();

	//Destructor
	virtual ~Device() {
		cout << "Parent Device object is destroyed." << endl;
	}
};