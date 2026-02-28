#include<iostream>
using namespace std;
int main()
{
	int a,b;
	cin>>a>>b;
	int yushu=0;
	while(yushu=a%b){
		a=b;
		b=yushu;
	}
	cout<<b;
	return 0;
}

