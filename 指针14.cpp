#include<iostream>
using namespace std;
int main()
{
	int a;
	a=12;
	int &b=a;
	cout<<b<<endl;
	b+=10;
	cout<<a<<endl;
	return 0;
}

