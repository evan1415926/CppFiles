#include<iostream>
using namespace std;
int a[4][5];
int main()
{
//	a[3][0]=73;
//	a[0][1]=12;
//	a[1][1]=56;
//	a[2][1]=100;
//	a[3][2]=34;
//	a[0][3]=23;
//	a[2][3]=56;
//	a[1][4]=78;
//	a[3][4]=55;
//	for(int i=0;i<=3;i++){
//		for(int j=0;j<=4;j++){
//			cout<<a[i][j]<<" ";
//		}
//		cout<<endl;
//	}
	int cnt=0;
	for(int i=0;i<4;i++){
		for(int j=0;j<5;j++){
			a[i][j]=++cnt;
		}
	}
	for(int i=0;i<4;i++){
		for(int j=0;j<5;j++){
			cout<<a[i][j]<<" ";
		}
		cout<<endl;
	}
	return 0;
}
