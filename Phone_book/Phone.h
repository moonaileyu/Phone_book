#pragma once
class Abonent
{
private:
	char* name;
	int home_num;
	int work_num;
	int mobile_num;
	char* add_info;

public: 
	Abonent();
	Abonent(const char* n, int h, int w, int m, const char* a);
	~Abonent();
	void Print();

	char* GetName();
	int GetHome();
	int GetWork();
	int GetMobile();
	char* GetInfo();

	void SetName(const char* NewName);
	void SetHome(int NewHome);
	void SetWork(int NewWork);
	void SetMobile(int NewMobile);
	void SetInfo(const char* NewInfo);
};