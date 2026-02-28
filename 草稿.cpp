#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	double a=0,b=0,c=0;
	double d=0;
	cin>>a;
	for(double i=1;i<=a;i++)
	{
		cin>>b;
		c+=b;
	}
	cout<<c;
	d=c/a;
	cout<<" "<<fixed<<setprecision(5)<<d;
}
