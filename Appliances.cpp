#include "Appliances.h"
#include <iostream>
using namespace std;

Appliances::Appliances(int weight) : _weight(weight){}
void Appliances::showSpec()
{
cout << "Weight: " << _weight << endl;
}

Fridge::Fridge(int weight, int capacity) : Appliances(weight), _capacity(capacity) {}
void Fridge::showSpec()
{
	Appliances::showSpec();
	cout << "Capacity: " << _capacity << endl;
}