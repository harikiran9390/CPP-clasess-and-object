#include<iostream>
using namespace std;
class name{
public:int x;
public:int y;
public:void sum()
{
	cout<<"Enter two integers"<<endl;
cin>>x;
cin>>y;

	cout<<"sum"<<"="<<x+y<<endl;
	
}
	
};

int main()
{
	name obj1,obj2;
	obj1.sum();
	obj2.sum();
}
