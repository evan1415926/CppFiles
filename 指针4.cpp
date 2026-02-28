#include<iostream>
using namespace std;
int main()
{	
	int a=12;
	int *p=&a;
	int **pa=&p;
	cout<<&pa<<" "<<pa<<" "<<*pa<<" "<<**pa;
	return 0;
}
