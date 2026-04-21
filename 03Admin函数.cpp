#include"Parking.h"
//3.管理员用户模块
void Parking::Admin()
{
	int select03 = 0;
	while(1)
	{
		this->showAdminMenu();
		cout << "您选择的功能是：";
	    cin >> select03;
	switch (select03)
	{
	case 1:// (1) 增加车辆信息，添加新的车辆信息。
		this->addCar();
		break;
	case 2://(2)显示车辆信息，显示所有车辆信息。
		this->showlnfor();
		break;
	case 3://(3) 查询车辆信息，通过车牌号查询车辆信息。
		this->findCar();
		break;
	case 4://(4) 修改车辆信息，修改车辆属性信息。
		this->modCar();
		break;
	case 5://(5)删除车辆信息，删除指定车牌号的车辆信息。
		this->delCar();
		break;
	case 6://(6)车辆信息统计，显示停车场中所有车辆停车时长。
		this->timeAmount();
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
