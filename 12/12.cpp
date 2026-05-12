#include<iostream>
using namespace std;
int main()
{
	int num1 = 0;
	int num2 = 0;
	int num3 = 0;
	cout << "请输入小猪1号的体重=" << endl;
	cin >> num1;
	cout << "请输入小猪2号的体重=" << endl;
	cin >> num2;
	cout << "请输入小猪3号的体重=" << endl;
	cin >> num3;
	cout << "请输入小猪1号的体重=" << num1<< endl;
	cout << "请输入小猪2号的体重=" << num2 << endl;
	cout << "请输入小猪3号的体重=" << num3<< endl;
	if (num1 > num2)
	{
		if (num1 > num3)
		{
			cout << "1号最重" << endl;
		}
		else
		{
			cout << "3号最重" << endl;
		}
     
	}
	else
	{
		if (num2 > num3)
		{
			cout << "2号最重" << endl;
		}
		else
		{
			cout << "3号最重" << endl;
		}


	}









}