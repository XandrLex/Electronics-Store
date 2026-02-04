#include "Device.h"
#include <iostream>
using namespace std;

Device::Device(int batteryLife) : _batteryLife(batteryLife){}
void Device::showSpec()
{
	cout << "Battery Life: " << _batteryLife << endl;
}
Player::Player(int batteryLife, int totalTracks) : Device(batteryLife), _totalTracks(totalTracks) {}
void Player::showSpec()
{
	Device::showSpec();
	cout << "Total tracks: " << _totalTracks << endl;
}
