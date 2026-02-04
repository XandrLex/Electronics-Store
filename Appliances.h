#pragma once
#include "IElectronics.h"
class Appliances : virtual public IElectronics
{
public:
	Appliances(int weight);
	void showSpec() override;
protected:
	int _weight;
};
class Fridge : public Appliances
{
public:
	Fridge(int weight, int capacity);
	void showSpec() override;
private:
	int _capacity;
};