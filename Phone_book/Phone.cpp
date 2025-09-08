#include "Phone.h"
#include <iostream>
using namespace std;

Phone::Phone()
{
}

Phone::Phone(const char* n, int h, int w, int m, const char* a)
{
	name = new char[strlen(n) + 1];
	strcpy_s(name, strlen(n) + 1, n);

	home_num = h;

	work_num = w;

	mobile_num = m;

	add_info = new char[strlen(a) + 1];
	strcpy_s(add_info, strlen(a) + 1, a);
}

Phone::~Phone()
{
	cout << "\nDestructor";
	delete[] name;
	delete[] add_info;
}

void Phone::Print()
{
	cout << "Name: " << name << "\nHome Number: " << home_num << "\nWork Number: " << work_num << "\nMobile Number: " << mobile_num << "\nAdditional Information: " << add_info << endl;
}

char* Phone::GetName()
{
	return nullptr;
}

int Phone::GetHome()
{
	return 0;
}

int Phone::GetWork()
{
	return 0;
}

int Phone::GetMobile()
{
	return 0;
}

char* Phone::GetInfo()
{
	return nullptr;
}

void Phone::SetName(const char* NewName)
{
	if (name != nullptr)
	{
		delete[] name;
	}
	name = new char[strlen(NewName) + 1];
	strcpy_s(name, strlen(NewName) + 1, NewName);
}

void Phone::SetHome(int NewHome)
{
	if (NewHome < 0)
	{
		home_num = 0;
	}
	else
	{
		home_num = NewHome;
	}
}

void Phone::SetWork(int NewWork)
{
	if (NewWork < 0)
	{
		work_num = 0;
	}
	else
	{
		work_num = NewWork;
	}
}

void Phone::SetMobile(int NewMobile)
{
	if (NewMobile < 0)
	{
		mobile_num = 0;
	}
	else
	{
		mobile_num = NewMobile;
	}
}

void Phone::SetInfo(const char* NewInfo)
{
	if (add_info != nullptr)
	{
		delete[] add_info;
	}
	add_info = new char[strlen(NewInfo) + 1];
	strcpy_s(add_info, strlen(NewInfo) + 1, NewInfo);
}