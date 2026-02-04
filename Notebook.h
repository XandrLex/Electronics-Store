#pragma once
#include "Device.h"
#include "Appliances.h"

class Notebook : public Device, public Appliances
{
public:
	Notebook(int batteryLife, int weight);
	void showSpec() override;
};