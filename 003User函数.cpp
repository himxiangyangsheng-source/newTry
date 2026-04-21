#include"Parking.h"

int Usermain() 
{
	int select01 = 0;
xunhuan:
	showMainMenu();
	cin >> select01;
	switch (select01)
	{
	case 1:
		Usermain();
		break;
	case 2:
		Adminmain();
		break;
	case 0:
		cout << "欢迎下次使用！" << endl;
		system("pause");
		return 0;
	default:
		break;
	}
	goto xunhuan;



	return 0;
}

