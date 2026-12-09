#pragma once
#include "Device.h"
#include <string>
using namespace std;

class FireAlarm : public Device {
protected:
	string zone = "";
	bool alarm;
	bool mode;

public:
	//Device Status
	bool& Active() { return status = true; }
	bool& Deactivate() { return status; }


	//Virtual Methods
	virtual void ViewInfo() override;
	virtual void InteractionEvent() override;

	//Default Constructor
	FireAlarm():zone("Unknown"),alarm(false),mode(false) {}

	//Constructor
	FireAlarm(int ID, string Manufacturer, string Location,bool Status, string zone,bool alarm,bool mode);

	virtual void editDevice() override;

	void setZone(string zone);
	void setAlarm(bool alarm);
	void setMode(bool mode);

	string getZone();
	bool getAlarm();
	bool getMode();

	virtual ~FireAlarm() { cout << "Fire Alarm is destroyed."; }
};