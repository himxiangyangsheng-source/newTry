#include<iostream>
#include"Parking.h"

int main()
{
	int select01 = 0;
	Parking p;

	while (1)
	{
		p.showMainMenu();
		cout << "您选择的功能是：";
		cin >> select01;
		system("cls");
		switch (select01)
	  {
		case 1:
		{
			p.User(); 
			system("cls");
			break;
		}
		case 2:
		{
			p.Admin();
			system("cls");
			break;
		}
		case 0:
		{
			cout << "欢迎下次使用！" << endl;
			system("pause");
			return 0;
		}
		default:
			cout << "请输入正确选项！" << endl;
			system("pause");
			break;
	  }
		system("cls");
	}
}