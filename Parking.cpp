#include"Parking.h"
#include<iostream>
using namespace std;

Parking::Parking() {
	ifstream ifs;
	ifs.open(FILENAME, ios::in);
	//1.文件不存在
	if (!ifs.is_open())
	{
		std::cout << "文件不存在" << endl;
		this->mCarNum = 0;
		this->mFileIsEmpty = true;
		this->mCarArray = NULL;
		ifs.close();
		return;
	}
	//2.文件存在但没有记录
	char ch;
	ifs >> ch;
	if (ifs.eof())
	{
		std::cout << "停车场暂无车辆" << endl;
		this->mCarNum = 0;
		this->mFileIsEmpty = true;
		this->mCarArray = NULL;
		ifs.close();
		return;
	}
	//3.文件存在，并且记录数据
	int num = this->getCarNum();//获得文件中职工的数量
	this->mCarNum = num;
	this->mCarArray = new Car[this->mCarNum];            
	this->initEmp();
	ifs.close();
	return;
};

void Parking::initEmp()
{
	ifstream ifs;
	ifs.open(FILENAME, ios::in);
	string tName;
	string tType;
	string tColor;
	time_t tInTime;
	int index = 0;
	while (ifs >> tName && ifs >> tType && ifs >> tColor && ifs >> tInTime)
	{
		Car tCar(tName, tType, tColor, tInTime);
		this->mCarArray[index] = tCar;
		index++;
	}
}

void Parking::addCar() {

	if (this->mCarNum ==this->mCarMax )
	{
		std::cout << "停车场车位已满，无法继续停车，请前往其他地方停车。"<< endl;
		return;
	}
	else
	{
	
		Car* newP = new Car[this->mCarNum + 1];
		if (this->mCarArray != NULL)
		{
			for (int i = 0; i < this->mCarNum; i++)
			{
				newP[i] = this->mCarArray[i];
			}
		}
		string tNum;
		string tType;
		string tColor;

		std::cout << "请输入车牌号：";
		cin >> tNum;

		if (this->isExit(tNum) != -1)
		{
			std::cout << "添加错误，该车已在停车场中！"<<endl;
			system("pause");
			system("cls");
			return;
		}
		std::cout << endl;
		std::cout << "请输入车的类型：";
		cin >> tType;
		std::cout << endl;
		std::cout << "请输入车的颜色：";
		cin >>tColor;
		std::cout << endl;

		Car* tCar = NULL;
		tCar = new Car(tNum, tType, tColor);

		newP[this->mCarNum] = *tCar;

		if (this->mCarArray != NULL)
		{
			delete[] this->mCarArray;
			this->mCarArray = NULL;
		}
		
		this->mCarArray =newP;
		this->mCarNum++;

		this->mFileIsEmpty =false;
		
		std::cout << "车牌号： " << tCar->getCarNum() << "    " << tCar->getCaType()
			<< "   " << tCar->getCarColor()<<"   ";
		std::cout << "停车开始时间:";
		PrintTime(tCar->getCarInTime());
		std::cout << endl;
		std::cout << "成功添加" << endl;
		this->savelnfor();
		system("pause");
		system("cls");
		return;
	}
}

int Parking::isExit(string Carnum) {
	for (int i = 0; i < this->mCarNum; i++)
	{
		if (this->mCarArray[i].getCarNum() == Carnum)
		{
			return i;
		}
	}
	return -1;
}

int Parking::getCarNum() {
	ifstream ifs;
	ifs.open(FILENAME, ios::in);

	string tName;
	string tType;
	string tColor;
	time_t tInTime;
	int num = 0;
	while (ifs >> tName && ifs >>tType && ifs >> tColor&&ifs>>tInTime)
	{
		num++;
	}
	ifs.close();
	return num;
}

void Parking::delCar() {
	
	cout << "输入要删除车的车牌号" << endl;
	string carnum;
	cin >>carnum;
	int ret = this->isExit(carnum);
	if (ret == -1)
	{
		cout << "停车场中没有这辆车" << endl;
		system("pause");
		return;
	}
	else
	{
		std::cout << "要删除车辆信息如下：" << endl;
		this->mCarArray[ret].showCar();
		std::cout << endl;

		int choice;
		std::cout << "是否删除该车辆" << endl;
		std::cout << "【1】是" << endl;
		std::cout << "【2】否" << endl;
		std::cout << "您的选择是：";
		while (1)
		{
			cin >> choice;
			std::cout << endl;
			switch (choice)
			{
			case 1:
				for (int i = ret; i < this->mCarNum - 1; i++)
				{
					this->mCarArray[ret] = this->mCarArray[ret + 1];
				}
				this->mCarNum--;
				std::cout << "操作成功。" << endl;
				this->savelnfor();
				system("pause");
				return;
			case 2:
				std::cout << "取消成功" << endl;
				system("pause");
				return;
			default:
				std::cout << "请输入正确选项" << endl;
				system("pause");
				break;
			}
		}
	}
	system("pause");
	system("cls");
	return;
}

void Parking::findCar(){
	if (this->mCarNum == 0)
	{
		cout << "停车场车位为空" << endl;
		system("pause");
		return;
	}
	else {
		cout << "输入要查询车的车牌号:";
		string carnum;
		cin >> carnum;
		cout << endl;
		int ret = this->isExit(carnum);
		if (ret == -1)
		{
			cout << "停车场中没有这辆车" << endl;
		}
		else
		{
			cout << "车牌为" << carnum << "具体信息如下：" << endl;
			cout << left << setw(15) << "车牌号" << setw(10) << "车型"
				<< setw(10) << "颜色" << setw(35) << "入库时间"
				<< setw(20) << "停车时长(小时)" << "费用(元)" << endl;
			this->mCarArray[ret].showCar();
		}
		system("pause");
		system("cls");
		return;
	}
}

void Parking::modCar()
{
 cout << "输入要修改车的车牌号:";
 string carnum;
 cin >> carnum;
 cout << endl;
 int ret = this->isExit(carnum);
 if (ret == -1)
 {
	cout << "停车场中没有这辆车" << endl;
 }
 else
 {
	 this->mCarArray[ret].showCar();
	 cout << endl;
		 cout << "按相应数字选择要修改的内容。" << endl;
		 cout << "【1】修改车牌号。" << endl;
		 cout << "【2】修改类型。" << endl;
		 cout << "【3】修改颜色。" << endl;
		 cout << "【0】退出。" << endl;
		 while (1) {
			 cout << "如修改结束，请按【0】退出修改模式" << endl;
			 cout << "您的选择为：";
		 int choice = 0;
		 cin >> choice;
		 cout << endl;
		 switch (choice)
		 {
		 case 1:
		 {
			 cout << "修改车牌号:" << endl;
			 string car_num;
			 cin >> car_num;
			 this->mCarArray[ret].setCarNum(car_num);
			 break;
		 }
		 case 2:
		 {
			 cout << "修改类型:" << endl;
			 string type;
			 cin >> type;
			 this->mCarArray[ret].setCarType(type);
			 break;
		 }
		 case 3:
		 {
			 cout << "修改颜色:" << endl;
			 string color;
			 cin >> color;
			 this->mCarArray[ret].setCarColor(color);
			 break;
		 }
		 case 0:
		 {
			 cout << "修改成功。" << endl;
			 this->mCarArray[ret].showCar();
			 savelnfor();
			 system("pause");
			 system("cls");
			 return;
		 }
		 default:
		 {
			 cout << "请输入正确选项" << endl;
			 system("pause");
		 }
		 }

	 }
 }
}

void Parking::timeAmount() 
{
	if (this->mCarNum == 0)
	{
		cout << "停车场为空" << endl;
		system("pause");
		system("cls");
		return;
	}

	int member1=0;
	int member2=0;

	for (int i = 0; i < this->mCarNum; i++)
	{
		if (this->mCarArray[i].getCarHour() > 24) member1++;
		else member2++;
	}
	cout << "==================================================================================================" << endl;
	cout << "停车时长超过1天：" << endl;
	cout << left << setw(15) << "车牌号" << setw(10) << "车型"
		<< setw(10) << "颜色" << setw(35) << "入库时间"
		<< setw(20) << "停车时长(小时)" << "费用(元)" << endl;

	for (int i = 0; i < this->mCarNum; i++)
	{
		if (this->mCarArray[i].getCarHour() > 24)
		{
			this->mCarArray[i].showCar();
		}
	}
	cout << "共【"<<member1<<"】辆" << endl;
	cout << "==================================================================================================" << endl;


	cout << "停车时长不足1天：" << endl;
	cout << left << setw(15) << "车牌号" << setw(10) << "车型"
		<< setw(10) << "颜色" << setw(35) << "入库时间"
		<< setw(20) << "停车时长(小时)" << "费用(元)" << endl;

	for (int i = 0; i < this->mCarNum; i++)
	{
		if (this->mCarArray[i].getCarHour() <= 24)
		{
			this->mCarArray[i].showCar();
		}
	}
	cout << "共【" << member2 << "】辆" << endl;
	cout << "==================================================================================================" << endl;

	system("pause");
	system("cls");
		return;
}

void Parking::showlnfor() {
	if (this->mCarNum == 0)
	{
		cout << "停车场为空" << endl;
		system("pause");
		system("cls");
		return;
	}

	cout << "   停车场已停【" << this->getCarNum() << "】辆车" << endl;
	cout <<"   还剩【"<<this->mCarMax-this->getCarNum()<<"】个车位" << endl;
	cout << "==================================================================================================" << endl;
	cout << left << setw(15) << "车牌号" << setw(10) << "车型"
		<< setw(10) << "颜色" << setw(35) << "入库时间"
		<< setw(20) << "停车时长(小时)" << "费用(元)" << endl;

	for (int i = 0; i < this->mCarNum; i++)
	{
		this->mCarArray[i].showCar();
	}
	system("pause");
	system("cls");
	return;
}

void Parking::savelnfor() {
	ofstream ofs;
	ofs.open(FILENAME, ios::out);
	for (int i = 0; i < this->mCarNum; i++)
	{
		ofs << this->mCarArray[i].getCarNum()<< " "
			<< this->mCarArray[i].getCaType() << " "
			<< this->mCarArray[i].getCarColor() <<" "
			<< this->mCarArray[i].getCarInTime()<< endl;
	}
	ofs.close();

}

Parking::~Parking() {
	if (this->mCarArray != NULL)
	{
		this->mCarNum = 0;
		delete[]this->mCarArray;
		this->mCarArray = NULL;
		this->mFileIsEmpty = true;
	}
}

void PrintTime(time_t time)
{
	struct tm timer {};
	localtime_s(&timer, &time);
	int year = timer.tm_year + 1900;
	int month = timer.tm_mon + 1;
	int day = timer.tm_mday;
	int hour = timer.tm_hour;
	int min = timer.tm_min;
	int sec = timer.tm_sec;
	int weekInt = timer.tm_wday;
	const char* weekMap[] = { "日","一", "二", "三", "四", "五","六" };
	printf("%d年%d月%d日%d时%d分%d秒 星期%s", year, month, day, hour, min, sec, weekMap[weekInt]);
}