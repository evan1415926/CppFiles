#include<iostream>
using namespace std;
int a[5];
int main()
{
	int b;
	int o,f,t;
	cin>>b;
	for(int i=0;i<=4;i++){
		cin>>a[i];
	}
	for(int i=0;i<=4;i++){
		if(a[i]==1){
			o++;
		}else if(a[i]==5){
			f++;
		}else if(a[i]==10){
			t++;
		}
	}
	cout<<o<<endl;
	cout<<f<<endl;
	cout<<t;
	return 0;
}

