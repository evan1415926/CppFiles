#include<iostream>
using namespace std;
bool zhishu(int i_){
	for(int j=2;j*j<=i_;j++){
		if(i_%j==0){
			return true;
		}
	}
	return false;
}
int main(){
	int n;
	cin>>n;
	int sum=0;
	int i;
	for(i=2;sum<n;i++){
		if(zhishu(i)==false){
			sum++;
		}
	}
	cout<<i-1;
	return 0;
}

