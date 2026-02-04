#include "Notebook.h"

Notebook::Notebook(int batteryLife, int weight) : Device(batteryLife), Appliances(weight){}

void Notebook::showSpec()
{
	Device::showSpec();
	Appliances::showSpec();
}
