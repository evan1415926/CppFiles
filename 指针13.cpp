#include<iostream>
using namespace std;
int m855a1(int a,int b)
{
	return a+b;
}
int m995(int a,int b){
	return a-b;
}
int m855(int a,int b){
	return a*b;
}
typedef int (*FUN)(int c,int d);
int main()
{
	FUN p[3]={m855a1,m995,m855};
	for(int i=0;i<3;i++){
		cout<<p[i](1,2)<<endl;
	}
	
	return 0;
}

