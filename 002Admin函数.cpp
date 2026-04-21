#include"Parking.h"


int Adminmain() 
{
	int select01 = 0;
xunhuan:
	
	cin >> select01;
	switch (select01)
	{
	case 1:
		break;
	case 2:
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
