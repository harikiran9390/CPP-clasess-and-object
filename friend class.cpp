#include<iostream>
using namespace std;
class name
{
	int x;
	protected:int y;
	public:
	name(int a,int b)
	{
		x=a;
		y=b;
	}
	void sum()
	{
		cout<<x+y<<endl;
	}
	friend class name2;
};
class name1
{
	int i;
	protected:int j;
	public:name1(int a,int b)
	{
		i=a;
		j=b;
	}
	void sum1()
	{
		
		cout<<i+j<<endl;
	}
	friend class name2;
};
class name2
{
	int i;
	protected:int j;
	public:name2(int a,int b)
	{
		i=a;
		j=b;
	}
	void sum2()
	{
		name obj(1,2);
		name1 obj1(5,3);
		cout<<i+j+obj.x+obj.y+obj1.i+obj2.j<<endl;
	}
};

int main()
{
	name obj1(5,10);
	obj1.sum();
	name1 obj2(20,30);
	obj2.sum1();
	
}

