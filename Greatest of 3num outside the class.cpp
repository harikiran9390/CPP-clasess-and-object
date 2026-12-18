#include<iostream>
using namespace std;
class name {
public:	int a,b,c;
void great1();
void great2(int a,int b,int c);
int great3(int a,int b,int c);
int  great4();
};

void name::great1()
{
	cout<<"enter abc numbers"<<endl;
	cin>>a>>b>>c;
	if(a>b&&a>c)
	{
		cout<<a<<endl;
	}
	else if(b>c)
	{
		cout<<b<<endl;
	}
	else
	{
	  	cout<<c<<endl;	
	}
}
void name::great2(int a,int b,int c)
{
		if(a>b&&a>c)
	{
		cout<<a<<endl;
	}
	else if(b>c)
	{
		cout<<b<<endl;
	}
	else
	{
	  	cout<<c<<endl;	
	}
}
int name::great3(int a,int b,int c)
{
		if(a>b&&a>c)
	{
	 return a;
	}
	else if(b>c)
	{
		return b;
	}
	else
	{
	  	return c;
	}
}
int name::great4() 
{
	cout<<"enter abc values"<<endl;
     cin>>a>>b>>c;
		if(a>b&&a>c)
	{
	 return a;
	}
	else if(b>c)
	{
		return b;
	}
	else
	{
	  	return c;
	}
}
int main()
{
	int x,y,z;
	
	name obj1;
obj1.great1();
obj1.great2(10,15,36);
cout<<"enter xyz values"<<endl;
cin>>x>>y>>z;	
cout<<obj1.great3(x,y,z)<<endl;
cout<<obj1.great4()<<endl;
}
