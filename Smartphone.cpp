#include "Smartphone.h"
#include <iostream>
using namespace std;

Smartphone::Smartphone(int batteryLife, int cameraResolution) : Device(batteryLife), _cameraResolution(cameraResolution) {}

void Smartphone::showSpec()
{
	Device::showSpec();
	cout << "Camera Resolution: " << _cameraResolution << " MP" << endl;
}
