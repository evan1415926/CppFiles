#include<iostream>
using namespace std;
int a[114514],pps,cnt;
int BNRSC (int L,int r){
	while(L<=r){
		int mid=(L+r)/2;
		if(pps>a[mid]){
			L=mid+1;
		}else{
			r=mid-1;
		}
	}
	if(a[L]==pps){
		return L;
	}else{
		return -1;
	}
}
int main()
{ 
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>pps;
	cout<<BNRSC(1,n)<<endl<<cnt;
	return 0;
}
