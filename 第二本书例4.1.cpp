#include<iostream>
using namespace std;
float a,b;
float *p;
int main()
{
	cin>>a>>b;
	if(a>b)
		p=&a;
	else
		p=&b;
	*p+=10;
	cout<<*p<<endl;
	return 0;
}
