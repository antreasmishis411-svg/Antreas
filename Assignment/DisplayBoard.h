#pragma once
#include "Device.h"
using namespace std;

class DisplayBoard : public Device {
protected:
	string message;
	int brightness;

public:

	//Device Status
	bool& Active() { return status = true; }
	bool& Deactivate() { return status; }

	//Virtual Methods
	virtual void ViewInfo() override;
	virtual void InteractionEvent() override;

	//Default Constructor
	DisplayBoard() :message("Unknown"), brightness(NULL) {}

   //Constructor
	DisplayBoard(int ID, string Manufacturer, string Location,bool Status, string Message, int Brightness);

	virtual void editDevice() override;

	void setMessage(string message);
	void setBrightness(int brightness);

	string getMessage();
	int getBrightness();

	virtual ~DisplayBoard() { cout << "Display Board is destroyed."; }
};