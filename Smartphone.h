#pragma once
#include "Device.h"

class Smartphone : public Device
{
public:
	Smartphone(int batteryLife, int cameraResolution);
	void showSpec() override;

private:
	int _cameraResolution;
};
