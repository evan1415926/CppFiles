#include<iostream>
using namespace std;
int main()
{
	int a=13;
	double b=12.3;
	void *p;
	p=&a;
	cout<<p<<"指向的数据="<<*((float*)p)<<endl;
	p=&b;
	cout<<p<<"指向的数据="<<*((double*)p)<<endl;
	return 0;
}

