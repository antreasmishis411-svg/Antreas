#include<iostream>
#include<string>
#include<vector>
#include "Device.h"
#include "Lift.h"
#include "HeatingSystem.h"
#include "FireAlarm.h"
#include "AccessGate.h"
#include "DisplayBoard.h"
#include <crtdbg.h> // Include for memory leak detection in Visual Studio
using namespace std;


int main() {

	// Automatically checks for memory leaks when the program exits
	_CrtSetDbgFlag(_CRTDBG_ALLOC_MEM_DF | _CRTDBG_LEAK_CHECK_DF);

	Lift* l1 = new Lift(12345,"Intel","London",10,10);
	
	cout << endl;
	cout<<"==================================================" << endl; 
	cout << "                 BUILDING DEVICES                 " << endl;
	cout << "==================================================" << endl;

	delete l1;

}