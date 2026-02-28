#include<iostream>
using namespace std;
int main()
{
	int a=1000;
	int *p;
	p=&a;//&叫取地址符
	cout<<"a的地址="<<&a<<"p存储的内容="<<p<<"p指向的内存存储的内容="<<*p<<endl;
	*p=1200;
	cout<<"a="<<a<<endl;
	return 0;
}

