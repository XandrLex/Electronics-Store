#pragma once
#include "Appliances.h"

class Washer : public Appliances
{
public:
	Washer(int weight, int loadCapacity);
	void showSpec() override;

private:
	int _loadCapacity;
};