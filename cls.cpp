#include<iostream>
using namespace std;
int a,b;
class name{
	int x,y;
public:name(int a,int b)
{
	x=a;
	y=b;
}
void sub()
{
	cout<<x+y<<endl;
}
	friend class name1;
};
class name1{
	int c,d;
public:name1( int a,int b)
{
	c=a;
	d=b;
}
void sub1(name obj)
{
	cout<<c+d+obj.x+obj.y<<endl;
}
	
};
int main()
{
	
	
	cout<<"enter a,b variables"<<endl;
	cin>>a>>b;
	name obj1(a,b);
	obj1.sub();
	name1 obj2(a,b);
	obj2.sub1(obj1);

	return 0;
	
}

