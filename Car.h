#pragma once
#include<string>
#include <iomanip>
#include<ctime>
#define costPerHour 5;
using namespace std;

void PrintTime(time_t time);//将时间戳格式化并打印

class Car {
private:
	string carNum;
	string carType;
	string carColor;
	time_t InTime;
	time_t OutTime;
	double hour;
	double cost;

public:
	string getCarNum() { return this->carNum; }
	string getCaType() { return this->carType; }
	string getCarColor() { return this->carColor; }
	time_t getCarInTime() { return this->InTime; }
	double getCarHour() { statAllCarTime(); return this->hour; }
	
	void setCarNum(string num) { this->carNum = num; }
	void setCarType(string type) { this->carType = type; }
	void setCarColor(string color) {this->carColor =color; }
	void setInTime() { this->InTime = time(NULL); }
	void setOutTime() { this->OutTime = time(NULL); }

	Car(){
		setCarNum("");
		setCarType("");
		setCarColor("");
		setInTime();
	}

	Car( string& num, string& type, string& color) {
		setCarNum(num);
		setCarType(type);
		setCarColor(color);
		setInTime();
	}

	Car(string& num, string& type, string& color,time_t time) {
		setCarNum(num);
		setCarType(type);
		setCarColor(color);
		this->InTime = time;
	}

	void statAllCarTime()//将车辆停车时长与花费赋值
	{
		setOutTime();
		 this->hour = difftime(this->OutTime,this->InTime)/3600;
		 this->cost = this->hour * costPerHour;
	}

	void showCar()//显示车辆具体信息
	{
		statAllCarTime();
		std::cout << left << setw(15) << this->carNum << setw(10)
			<< this->carType << setw(10)
			<< this->carColor << setw(25);
		PrintTime(this->InTime);
		std::cout << right << setw(10) << fixed << setprecision(2)<<this->hour << setw(20
		) << fixed << setprecision(2)
			<< this->cost << endl;
	}
};