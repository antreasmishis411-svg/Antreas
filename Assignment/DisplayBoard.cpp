#include "DisplayBoard.h"
#include <iostream>
#include <string>
using namespace std;

DisplayBoard::DisplayBoard(int ID, string Manufacturer, string Location, bool Status, string Message, int Brightness)
:Device(ID, Manufacturer, Location, Status){

	message = Message;
	brightness = Brightness;
}

void DisplayBoard::InteractionEvent(){

	if (status == false) {
		cout << "Display Board is inactive"<<endl;
		return;
	}

	unsigned int choice;
	cout << "1.Update Message" << endl;
	cout << "2.Change Brightness" << endl;
	cout << "3.Back to Main Menu" << endl;

	cout << "Select Choice: ";
	cin >> choice;
	cout << endl;

	//Update the boards message
	if (choice == 1) {
		cout << "Enter new display message: ";
		getline(cin >> ws, message);
		cout << "Message was updated succesfully!" << endl;
		cout << endl;
		
	}

	//Update the boards brightness level
	unsigned int brightnessLevel = 0;
	if (choice == 2) {

			cout << "Enter brightness level (0-100): ";
			cin >> brightnessLevel;

			//Brightness level 0 - 100
			if (brightnessLevel >= 0 && brightnessLevel <= 100) {
				brightness = brightnessLevel;
				cout << "Brightness updated succesfully!" << endl;
			}

			//If the brightness level exceeds more than 100% 
			// the user should be prompted to enter a new value
			else {
				cout << "The brightness level cannot exceed more than 100%" << endl;

				cout << "Re-enter brightness level: ";
				cin >> brightnessLevel;

				if (brightnessLevel >= 0 && brightnessLevel <= 100) {
					brightness = brightnessLevel;
					cout << "Brightness updated succesfully!" << endl;
					cout << endl;
				}

				//If a false is entered the second time 
				//it should display an "Invalid value!" message
				else {
					cout << "Invalid value!" << endl;
				}

			}
	}


	//Return back to the main menu
	else if (choice == 3) {
		cout << "Returning to main menu..." << endl;
		cout << endl;
		return;
	}

}

void DisplayBoard::ViewInfo(){
	cout << endl;
	cout << "================================" << endl;
	cout << "	  DISPLAY BOARD	" << endl;
	cout << "================================" << endl;
	cout << endl;

	//Device information
	cout << "Device ID: " << id << endl;
	cout << "Manufacturer: " << manufacturer << endl;
	cout << "Location: " << location << endl;
	cout << endl;

	cout << "Status: " << status << endl;
	cout << "Message: " << message << endl;
	cout << "Brightness: " << brightness << endl;
	cout << endl;

	cout << "-----------------------------------" << endl;

	DisplayBoard::InteractionEvent();
}

void DisplayBoard::setMessage(string message) { this->message = message; }
void DisplayBoard::setBrightness(int brightness) { this->brightness = brightness; }

string DisplayBoard::getMessage() { return message; }
int DisplayBoard::getBrightness() { return brightness; }

void DisplayBoard::editDevice() {

	Device::editDevice();

	unsigned int choice = 0;

	cout << endl;
	cout << "1.Edit message" << endl;
	cout << "2.Edit brightness" << endl;
	cout << "3.Exit" << endl;

	cout << "Enter your choice: ";
	cin >> choice;

	switch (choice) {
	case 1:
		cout << "Enter new message: ";
		getline(cin >> ws, message);
		setMessage(message);
		break;

	case 2:
		cout << "Enter new brightness: ";
		cin >> brightness;
		setBrightness(brightness);
		break;

	case 3:
		cout << "Exit edit menu..." << endl;
		cout << "You have succesfully exited" << endl;
		break;

	default:
		cout << "Invalid value" << endl;
		break;
	}
}