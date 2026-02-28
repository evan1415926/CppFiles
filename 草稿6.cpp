#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	double a,y;
	cin>>a;
	if(a>=0&&a<5){
		y=(-a)+2.5;
	}else{
		if(a>=5&&a<10){
			y=2-1.5*(a-3)*(a-3);
		}else{
			if(a>=10&&a<20){
				y=a/2-1.5;
			}
		}
	}
	cout<<fixed<<setprecision(3)<<y;
	return 0;
}

