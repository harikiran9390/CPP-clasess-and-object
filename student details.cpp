#include<iostream>
using namespace std;
class student{
public :int id;
        int marks;
	void st()
	{
		id=200009;
		marks=999;
		cout<<"id="<<id<<"marks="<<marks<<endl;
	}
	
};
int main()
{
	student st1,st2;
	st1.st();
	st1.st();
	return 0;
	}
