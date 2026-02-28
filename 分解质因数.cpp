#include<iostream>
using namespace std;
int main()
{
	int n;
	cin>>n;
	bool a=false;
	for(int i=2;i<=n;i++){
		int j=2;
		for(;j<=i;j++){
			if(i==j||i%j!=0){
				a=true;
			}else{
				a=false; 
			}
		}
		if(a==true){
			if(n%i==0){
				cout<<i<<"*";
				n/=i;
				i=2;
			}
		}
	}
	return 0;
}
