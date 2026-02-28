#include<iostream>
using namespace std;
int sum(int a,int b){
	return a+b;
}
//type类型 define定义
typedef int (*FUN)(int a,int b);
int main()
{
	FUN p;
	p=sum;
	cout<<p(1,2)<<endl;
	return 0;
}

