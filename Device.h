#pragma once 
#include "IElectronics.h"

class Device : virtual public IElectronics 
{
public:
	Device(int batteryLife);
	virtual void showSpec() override;
protected:
	int _batteryLife;
};
class Player : public Device
{
private:
	int _totalTracks;
public:
	Player(int batteryLife, int totalTracks);
	void showSpec() override;
};