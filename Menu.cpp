#include"Parking.h"

void Parking::showMainMenu() 
{
	cout << endl;
	time_t tTime=time(NULL);//获取本地时间
	cout << "停车场管理系统！     ";
	PrintTime(tTime);
	cout << endl;
	cout << endl;

	int num = this->getCarNum();//获得文件中职工的数量
	cout << "停车场目前停车数为:【" << num <<"】" << endl;
	cout << "还有【" << this->mCarMax - num << "】个车位" << endl;
	cout << endl;

	cout << "==================" << endl;
	cout << " 系统功能：" << endl;
	cout << "【1】普通用户" << endl;
	cout << "【2】管理用户" << endl;
    cout << "【0】退出系统" << endl;
	cout << "==================" << endl;
}
void Parking::showUserMenu()
{
	cout << " 欢迎进入普通用户界面！" << endl;
	cout << "==================" << endl;
	cout << " 系统功能：" << endl;
    cout << "【1】显示所有车辆状况" << endl;
	cout << "【2】查询车辆信息"<< endl;
    cout << "【0】返回主菜单 "<< endl;
	cout << "==================" << endl;
}
void Parking::showAdminMenu()
{
	cout << " 欢迎进入管理用户界面！" << endl;
	cout << "==================" << endl;
	cout << " 系统功能：" << endl;
	cout << "【1】增加车辆信息" << endl;
	cout << "【2】显示车辆信息" << endl;
	cout << "【3】查询车辆信息" << endl;
	cout << "【4】修改车辆信息" << endl;
	cout << "【5】删除车辆信息" << endl;
	cout << "【6】车辆信息统计" << endl;
	cout << "【0】返回主菜单 " << endl;
	cout << "==================" << endl;
}

