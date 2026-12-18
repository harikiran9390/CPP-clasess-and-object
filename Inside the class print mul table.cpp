#include<iostream>
using namespace std;
int i;
class name{
	int n;
public:void mul2(int x);
void mul1()   // mf inside class
	{
		cout<<"enter number"<<endl;
		cin>>n;
		for(i=1;i<=10;i++)
		{
			cout<<n<<"x"<<i<<"="<<n*i<<endl;
		}
	}
	
};
	void  name :: mul2(int x)
	{
		n=x;
		for(i=1;i<=10;i++)
		{
			cout<<n<<"x"<<i<<"="<<n*i<<endl;
		}
	}

int main()
{
	int a;
	cout<<"enter number ";
	cin>>a;
	name obj1;
	obj1.mul1();
	obj1.mul2(a);
	
}
