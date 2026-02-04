#pragma once

using namespace std;

class IElectronics 
{
public:
	virtual void showSpec() = 0;
	virtual ~IElectronics() = default;
};