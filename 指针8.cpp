#include<iostream>
using namespace std;
int a[10];
int main()
{
	for(int i=0;i<10;i++){
		a[i]=i+1;
	}
	int *p;
	p=a;
	for(int i=0;i<10;i++){
		cout<<*p<<" ";
		p++;
	}
	cout<<endl;
	p=a;
	for(int i=0;i<10;i++){
		cout<<*(p+i)<<" ";
	}
	cout<<endl;
	for(int i=0;i<10;i++){
		cout<<*(a+i)<<" ";
	}
	cout<<endl;
	for(int i=0;i<10;i++){
		cout<<p[i]<<" ";
	}
	return 0;
}

