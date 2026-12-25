#include<iostream>
using namespace std;
class name{
	int x; // private
	protected:int y;  // protected
	public: void  MF_OUTSIDE();  //mf outside class
	name()  // default constructor
	{
		x=0;
		y=0;
		
	}
	name(int a,int b)   // parameterized constructor
	{
		x=a;
		y=b;
		
	}
	void MF_INSIDE() // mf inside class
	{
		cout<<"This is MF inside class "<<endl;
		cout<<x<<" "<<y<<endl;
		
		
	}
	friend int greatest(name,int);  // friend function
	friend class name1; // friend class
};
	void name :: MF_OUTSIDE()
	{
		cout<<"This is MF outside class "<<endl;
		cout<<x<<" "<<y<<endl;
		
		
	}
class name1{
	int z;
		public: 
	name1(int a)
	{
		z=a;
			
	}
	void dis(name obj)
	{
		
		cout<<obj.x<<" "<<obj.y<<" "<<z<<endl;
		
		
	}

};
int greatest(name obj,int b)
{
	
return 	obj.x>obj.y && obj.x>b ?  obj.x : (obj.y>b ? obj.y : b);
	
}
int main()
{
	int a,b;
	cout<<"Enter integers ";
	cin>>a>>b;
	name obj1,obj2(a,b);
	name1 obj3(a);
	obj1.MF_INSIDE();
	obj1.MF_OUTSIDE();
	obj2.MF_INSIDE();
	obj2.MF_OUTSIDE();	
	cout<<greatest(obj2,b)<<endl;
	obj3.dis(obj2);
	return 0;
}
