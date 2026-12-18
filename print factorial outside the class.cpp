#include<iostream>
using namespace std;
int i,f=1,n,a;
class name{
public:void fact() ;
       void fact1(int n);
       int fact2(int n);
       	int fact3();
};
void name::fact() 
	{
	
		cout<<"enter integer1"<<endl;
		cin>>n;
		for(i=1;i<=n;i++)
		{
			f=f*i;
		}
		cout<<"factorial1="<<f<<endl;
	}
	void name :: fact1(int n)
	{
	    
		for(i=1;i<=n;i++)
		{
			f=f*i;
		}
		cout<<"factorial2="<<f<<endl;
	}
	int name :: fact2(int n)
	{
		
		for(i=1;i<=n;i++)
		{
			f=f*i;
		}
		return f;
	}
	int name:: fact3()
	{
	
		cout<<"enter number "<<endl;
		cin>>n;
		for(i=1;i<=n;i++)
		{
			f=f*i;
		}
		return f;
	}

int main()
{
	name obj1;
	obj1.fact();
	cout<<"Enter number"<<endl;
	cin>>a;
	obj1.fact1(a);
cout<<obj1.fact2(a)<<endl;
 cout<<obj1.fact3()<<endl;
}
