#include<iostream>
using namespace std;

int fbnq(int n)
{
	if(n<=1) return n;
	return(fbnq(n-1)+fbnq(n-2));
}

int main()
{
	int a;
	cin>>a;
	cout<<fbnq(a-1)%32767<<endl;
	return 0;
}
