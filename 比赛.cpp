#include<iostream>
using namespace std;
int main()
{
	for(int i=5;i>=1;i--){
		for(int j=1;j<=i-1;j++){
			cout<<" ";
		}
		for(int m=1;m<=9;m+=2){
			cout<<m;
		}
		cout<<endl;
	}
	return 0;
}

