#include<bits/stdc++.h>
using namespace std;
int main()
{
	int a=3;
	for(int i=1;i<=2000;i++){
		a*=a;
	}
	cout<<a%7;
	return 0;
}

