#pragma once
#include "Device.h"
class HeatingSystem : public Device {
protected:
	int currentTemp;
	int targetTemp;

public:
	//Device Status
	bool& Active() { return status = true; }
	bool& Deactivate() { return status; }


	//Virtual Methods
	virtual void ViewInfo() override;
	virtual void InteractionEvent() override;

	//Default Constructor
	HeatingSystem():currentTemp(NULL),targetTemp(NULL){}

	//Constructor
	HeatingSystem(int ID, string Manufacturer, string Location,bool Status, int CurrentTemp, int targerTemp);

	virtual void editDevice() override;
	
	void setCTmp(int currentTemp);
	void setTTmp(int targetTemp);

	unsigned int getCTmp();
	unsigned int getTTemp();

	virtual ~HeatingSystem() { cout << "Heating system is destroyed."; }
};