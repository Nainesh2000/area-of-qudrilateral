#include<iostream>
using namespace std;
int main()
{
	float l;		
	cout<<"enter the length in cm:- ";
	cin>>l;
	float b;
	cout<<"enter the breadth in cm:- ";
	cin>>b;
	float rop=2*(l+b);
	cout<<"your peremeter in cm is :- ";
	cout<<rop<<endl;
	float roa=l*b;
	cout<<"your area in cm is :- ";
	cout<<roa<<endl;
	if(l>b)
	{
		cout<<"length is greater than breadth"<<endl;
	}	
	if(l<b)
	{
		cout<<"length is less than breadth"<<endl;
	}
	if(l==b)
	{
		cout<<"length and breath both are same"<<endl;
	}
	if(roa>rop)
	{
		cout<<"area of reactangle is greater than perameter"<<endl;
	}
	if (roa<rop)
	{
		cout<<"area of reactangle is less than perameter"<<endl;
	}
}
