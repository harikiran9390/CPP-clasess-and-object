#include<iostream>
using namespace std;
class name{
	int a,b;
public: name(int x,int y)
	{
		a=x;
		b=y;
	}
	void sum()
	{
		cout<<a+b<<endl;
	}
	friend class name1;
};
class name1{
	int c,d;
public:name1(int x,int y)
{
	c=x;
	d=y;
}
void sum1(name obj2)
{

    cout<<c+d+obj2.a+obj2.b<<endl;
}
};
int main()
{
	name obj1(5,10);
    obj1.sum();
    name1 obj2(5,10);
    obj2.sum1(obj1);
	return 0;
}
