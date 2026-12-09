#include<iostream>
#include<string>
#include<vector>
#include "Device.h"
#include "Lift.h"
#include "HeatingSystem.h"
#include "FireAlarm.h"
#include "AccessGate.h"
#include "DisplayBoard.h"
using namespace std;


int main() {

	//Dynamic memory allocation
	vector<Device*>* device = new vector<Device*>();

	//Insert intial objects
	device->push_back(new Lift(10, "Intel", "London", true, 0, 10, false));
	device->push_back(new HeatingSystem(20, "Samsung", "Seoul", false, 27, 27));
	device->push_back(new FireAlarm(30, "Xiaomi", "Beinjing", true, "A", false, false));
	device->push_back(new AccessGate(40, "Amd", "Texas", false, false, "Jane"));
	device->push_back(new DisplayBoard(50, "Apple", "California", true, "Welcome!!!", 50));

	cout << "==================================================" << endl;
	cout << "                 BUILDING DEVICES                 " << endl;
	cout << "==================================================" << endl;

	unsigned int choice = 0;
	unsigned int choose_dev = 0;
	unsigned int addDev = 0;

	do {
		cout << endl;

		//First Device Menu
		cout << "1.Interact with device" << endl;
		cout << "2.View Device Information" << endl;
		cout << "3.Activate Device" << endl;
		cout << "4.Deactivate Device" << endl;
		cout << "5.Add new device" << endl;
		cout << "6.Edit Device" << endl;
		cout << "7.Exit" << endl;

		//Select a device from the first menu
		cout << endl;
		cout << "Select Choice: ";
		cin >> choice;
		cout << endl;

		//Device sub-menu
		if (choice >= 1 && choice <= 6) {

			switch (choice) {

			cout << "10.Lift" << endl;
			cout << "20.Heating System" << endl;
			cout << "30.Fire Alarm" << endl;
			cout << "40.Access Gate" << endl;
			cout << "50.Display Board" << endl;
			cout << "60.Exit" << endl;

			cout << endl;
			cout << "Select a device: ";
			cin >> choose_dev;

			case 1:

				//Nested switch statement
				switch (choose_dev) {
				case 10:
					cout << endl;
					cout << "Lift selected" << endl;
					device->at(0)->InteractionEvent();
					cout << endl;
					break;

				case 20:
					cout << endl;
					cout << "Heating System selected" << endl;
					device->at(1)->InteractionEvent();
					cout << endl;
					break;

				case 30:
					cout << endl;
					cout << "Fire Alarm selected" << endl;
					device->at(2)->InteractionEvent();
					cout << endl;
					break;

				case 40:
					cout << endl;
					cout << "Access Gate selected" << endl;
					device->at(3)->InteractionEvent();
					cout << endl;
					break;

				case 50:
					cout << endl;
					cout << "Display board selected" << endl;
					device->at(4)->InteractionEvent();
					cout << endl;
					break;

				case 60:
					cout << "Session has Ended" << endl;
					cout << endl;
					break;

				default:
					cout << "Invalid choice!!!" << endl;
					cout << endl;
					break;
				}
				break;

				//View device information
			case 2:

				//Nested switch statement
				switch (choose_dev) {
				case 10:
					cout << endl;
					cout << "Lift selected" << endl;
					device->at(0)->ViewInfo();
					cout << endl;
					break;

				case 20:
					cout << endl;
					cout << "Heating System selected" << endl;
					device->at(1)->ViewInfo();
					cout << endl;
					break;

				case 30:
					cout << endl;
					cout << "Fire Alarm selected" << endl;
					device->at(2)->ViewInfo();
					cout << endl;
					break;

				case 40:
					cout << endl;
					cout << "Access Gate selected" << endl;
					device->at(3)->ViewInfo();
					cout << endl;
					break;

				case 50:
					cout << endl;
					cout << "Display board selected" << endl;
					device->at(4)->ViewInfo();
					cout << endl;
					break;

				case 60:
					cout << "Session has Ended" << endl;
					cout << endl;
					break;

				default:
					cout << "Invalid choice!!!" << endl;
					cout << endl;
					break;
				}

				for (short i = 0; i < device->size(); i++) {
					device->at(i)->ViewInfo();
				}

				break;

				//Activate Device
			case 3:

				cout << "Select a device to activate: ";
				cin >> choose_dev;

				//Nested switch statement
				switch (choose_dev) {

				case 10:
					cout << endl;
					cout << "Lift activated" << endl;
					device->at(0)->Active();
					cout << endl;
					break;

				case 20:
					cout << endl;
					cout << "Heating System activated" << endl;
					device->at(1)->Active();
					cout << endl;
					break;

				case 30:
					cout << endl;
					cout << "Fire Alarm activated" << endl;
					device->at(2)->Active();
					cout << endl;
					break;

				case 40:
					cout << endl;
					cout << "Access Gate activated" << endl;
					device->at(3)->Active();
					cout << endl;
					break;

				case 50:
					cout << endl;
					cout << "Display board activated" << endl;
					device->at(4)->Active();
					cout << endl;
					break;

				case 60:
					cout << "Session has Ended" << endl;
					cout << endl;
					break;

				default:
					cout << "Invalid choice!!!" << endl;
					cout << endl;
					break;
				}

				break;

				//Deactivate Device
			case 4:
				//Nested switch statement
				switch (choose_dev) {
				case 10:
					cout << endl;
					cout << "Lift deactivated" << endl;
					device->at(0)->Deactivate();
					cout << endl;
					break;

				case 20:
					cout << endl;
					cout << "Heating System deactivated" << endl;
					device->at(1)->Deactivate();
					cout << endl;
					break;

				case 30:
					cout << endl;
					cout << "Fire Alarm deactivated" << endl;
					device->at(2)->Deactivate();
					cout << endl;
					break;

				case 40:
					cout << endl;
					cout << "Access Gate deactivated" << endl;
					device->at(3)->Deactivate();
					cout << endl;
					break;

				case 50:
					cout << endl;
					cout << "Display Board deactivated" << endl;
					device->at(4)->Deactivate();
					cout << endl;
					break;

				case 60:
					cout << "Session has Ended" << endl;
					cout << endl;
					break;

				default:
					cout << "Invalid choice!!!" << endl;
					cout << endl;
					break;
				}

				break;

			//Prompt the user to add a new device
			case 5:

				//Select to add a device
				cout << "Which device would you like to add? \n";

				cout << "\n";
				cout << "10.Lift" << endl;
				cout << "20.Heating System" << endl;
				cout << "30.Fire Alarm" << endl;
				cout << "40.Access Gate" << endl;
				cout << "50.Display Board" << endl;

				cout << "Enter new device: ";
				cin >> addDev;

				switch (addDev) {

				case 10:

				//Creates a new scope for the id variable
				{
					unsigned int id;
					cout << "New Lift ID: ";
					cin >> id;

					device->push_back(new Lift(id, "Toshiba", "Cyprus", true, 0, 15, true));
				}
					   cout << "Lift added succesfully!!!" << endl;
					   device->back()->ViewInfo();
					   cout << endl;
					   break;

				case 20:

				{
					unsigned int id;
					cout << "New Heating System ID: ";
					cin >> id;

					device->push_back(new HeatingSystem(id, "LG", "Cyprus", true, 25, 27));
				}

				cout << "Heating System added succesfully!!!" << endl;
				device->back()->ViewInfo();
				cout << endl;
				break;

				case 30:
				{
					unsigned int id;
					cout << "New Fire Alarm ID: ";
					cin >> id;

					device->push_back(new FireAlarm(id, "KIA", "Cyprus", true, "C", true, true));
				}

				cout << "Fire alarm added succesfully!!!" << endl;
				device->back()->ViewInfo();
				cout << endl;
				break;


				case 40:
				{
					unsigned int id;
					cout << "New Access Gate ID: ";
					cin >> id;

					device->push_back(new AccessGate(id, "Amd", "Nicosia", false, false, "John"));
				}

				cout << "Access gate added succesfully!!!" << endl;
				device->back()->ViewInfo();
				cout << endl;
				break;

				case 50:
				{
					unsigned int id;
					cout << "New Display Board ID: ";
					cin >> id;

					device->push_back(new DisplayBoard(id, "Apple", "Vienna", false, "Welcome!!!", 60));
				}

				cout << "Display Board added succesfully!!!" << endl;
				device->back()->ViewInfo();
				cout << endl;
				break;

				default:
					cout << "Invalid choice!!!" << endl;
					break;
				}

				break;


			case 6:


				cout << "10.Lift" << endl;
				cout << "20.Heating System" << endl;
				cout << "30.Fire Alarm" << endl;
				cout << "40.Access Gate" << endl;
				cout << "50.Display Board" << endl;

				cout << "Which device you want to edit? ";
				cin >> choose_dev;

				switch (choose_dev) {
				case 10:
					device->at(0)->editDevice();
					cout << "Lift is edited." << endl;
					device->at(0)->ViewInfo();
					break;

				case 20:
					device->at(1)->editDevice();
					cout << "Heating System is edited." << endl;
					device->at(1)->ViewInfo();
					break;

				case 30:
					device->at(2)->editDevice();
					cout << "Fire Alarm is edited." << endl;
					device->at(2)->ViewInfo();
					break;

				case 40:
					device->at(3)->editDevice();
					cout << "Access Gate is edited." << endl;
					device->at(3)->ViewInfo();
					break;

				case 50:
					device->at(4)->editDevice();
					cout << "Display Board is edited." << endl;
					device->at(4)->ViewInfo();
					break;
				}

				break;

				//Session is finished
			case 7:
				cout << "Session has Ended" << endl;
				cout << endl;
				break;

			default:
				cout << "Invalid choice!!!" << endl;
			}
		}

	} while (choice != 7);

	//Delete each device
	for (Device* d : *device) {
		delete d;
	}

	//Free Computer Memory
	delete device;
	device = nullptr;
}