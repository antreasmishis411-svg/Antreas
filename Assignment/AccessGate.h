#pragma once
#include "Device.h"
#include <string>

class AccessGate : public Device {
protected:
	bool locked;
	string lastAccessUser;

public:

	//Device Status
	bool& Active() { return status = true; }
	bool& Deactivate() { return status; }

	//Virtual Methods
	virtual void ViewInfo() override;
	virtual void InteractionEvent() override;

	//Default Constructor
	AccessGate():locked(false), lastAccessUser("Unknown"){}

	//Constructor
	AccessGate(int ID, string Manufacturer, string Location,bool Status, bool Locked, string LastAcessUser);

	//Allow the user to lock the gate
	bool lockedGate();

	//Allow the user to unlock the gate
	bool UnlockGate();

	virtual void editDevice() override;

	void setLock(bool locked);
	void setLastAccessUser(string lastAccessUser);

	bool getLock();
	string getLastAccessUser();

	virtual ~AccessGate() { cout << "Access Gate is destroyed."; }
};