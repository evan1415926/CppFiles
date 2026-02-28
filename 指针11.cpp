#include<iostream>
using namespace std;
int sum(int a,int b){
	return a+b;
}
int (*p)(int a,int b);
int main()
{
	p=sum;
	cout<<p(1,2)<<endl;
	
	return 0;
}

