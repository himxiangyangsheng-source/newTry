#include"Parking.h"
//2.普通用户模块
void Parking::User()
{
	int select02 = 0;
	while (1)
	{
		this->showUserMenu();
		cout << "您选择的功能是：";
		cin >> select02;
		switch (select02)
		{
		case 1: //(1) 显示车辆状况，查看汽车信息和停车费信息。
			this->showlnfor();
			break;
		case 2://(2)查询车辆信息，查询车辆详细信息。
			this->findCar();
			break;
		case 0:
			cout << "返回主菜单" << endl;
			system("pause");
			return;
		default:
			cout << "请输入正确选项！" << endl;
			system("pause");
			break;
		}
		system("cls");
	}
}
