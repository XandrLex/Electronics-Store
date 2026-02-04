#include <iostream>
#include <Windows.h>
#include "IElectronics.h"
#include "Smartphone.h"
#include "Washer.h"
#include "Notebook.h"
#include "Appliances.h"
#include "Device.h"
using namespace std;


int main() 
{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);

	IElectronics* devices[5];

	devices[0] = new Smartphone(20, 108);
	devices[1] = new Player(30, 250);
	devices[2] = new Washer(70, 10);
	devices[3] = new Fridge(120, 300);
	devices[4] = new Notebook(10, 2);
	bool open = true;
	while (open)
	{
		cout << "Выберите товар : 1 - Смартфон, 2 - Плеер, 3 - Стиральная машина, 4 - Холодильник, 5 - Ноутбук, 0 - Выход" << endl;
		int choice;
		cin >> choice;
		switch (choice)
		{
		case 1:
			devices[0]->showSpec();
			break;
		case 2:
			devices[1]->showSpec();
			break;
		case 3:
			devices[2]->showSpec();
			break;
		case 4:
			devices[3]->showSpec();
			break;
		case 5:
			devices[4]->showSpec();
			break;
		case 0:
			open = false;
			break;
		default:
			cout << "Неверный выбор. Пожалуйста, попробуйте снова." << endl;
			break;
		}
	}
	delete devices[0];
	delete devices[1];
	delete devices[2];
	delete devices[3];
	delete devices[4];

	return 0;
}