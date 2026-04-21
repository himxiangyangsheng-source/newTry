#include<iostream>
#include<string>
#include<ctime>
#include <iomanip>
#include<fstream>
#include"Car.h"
#define FILENAME "carFile.txt"
#define MaxNum 50

using namespace std;

class Parking 
{
public:
	Car* mCarArray;
	int mCarMax = MaxNum;//停车场最大停车数
	int mCarNum;//停车场目前停车数
	bool mFileIsEmpty;

	Parking();
	~Parking();

	void addCar();//添加车辆
	void delCar();//删除车辆
	void findCar();//查找车辆
	void modCar();//修改车辆
	void timeAmount();//车辆停车时长统计
	void showlnfor();//显示停车场所有车辆信息
	void savelnfor();//保存信息至文件中
	int isExit(string Carnum);//判断车辆是否在停车场中
	int getCarNum();//返回文件中车辆辆数
	void initEmp();//利用文件初始化停车场车辆初始信息

	void showMainMenu();//显示主菜单
	void showUserMenu();//显示用户菜单
	void showAdminMenu();//显示管理员菜单

	void User();//用户操作函数
	void Admin();//管理员操作函数
};
