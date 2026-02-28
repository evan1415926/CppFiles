#include<iostream>
using namespace std;
int main()
{
	int a=0b11111111111111111111111110001111;
	int b=0xffffff8f;
	cout<<a<<endl;
	cout<<b<<endl;
	int d=0b11111111111111111111111110001111;
	cout<<(d>>1)<<endl;
	return 0;
}

