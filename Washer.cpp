#include "Washer.h"
#include <iostream>
using namespace std;

Washer::Washer(int weight, int loadCapacity) : Appliances(weight), _loadCapacity(loadCapacity) {}

void Washer::showSpec()
{
	Appliances::showSpec();
	cout << "Load Capacity: " << _loadCapacity << " kg" << endl;
}