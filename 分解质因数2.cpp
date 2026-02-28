#include<iostream>
using namespace std;
//bool wcnm (int jj){
//	for(int i=2;i<=jj-1;i++){
//		if(jj%i!=0){  
//			return true;
//		}
//	}
//	return false;
//}  
int main()
{
	int n,cnt=0;
	cin>>n;
	cout<<"n=";
	for(int i=2;i*i<=n-1;i++){
		while(n%i==0){
			if(!cnt){
				cout<<i;
			}else{
				cout<<"*"<<i;
			}
			cnt++;
			n/=i;
		}
	}
	return 0;
}

