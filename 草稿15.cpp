#include<iostream>
using namespace std;
int main()
{
	int a,b,c;
	int num;
	cin>>a>>b>>c;
	if(a>b){
		num=a;
	}else if(b>c){
		num=b;
	}else{
		num=c;
	}
	cout<<num;
	for(int x=1;x<=num;x--){
		if(a%x==b%x&&a%x==c%x){
			cout<<x;
			break;
		}
	}
	return 0;
}

