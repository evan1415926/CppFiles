#include<iostream>
using namespace std;
int a[1001];
int n,k;
int bs(int L,int r){
	while(L<=r){
		int mid=(L+r)/2;
		if(k>a[mid]){
			L=mid+1;
		}else if(k<a[mid]){
			r=mid-1;
		}else{
			return mid;
		}
	}
	return -1;
}
int bs2(int L,int r){
	while(L<=r){
		int mid=(L+r)/2;
		if(k>a[mid]){
			L=mid+1;
		}else{
			r=mid-1;
		}
	}
	if(a[L]==k){
		return L;
	}else{
		return -1;
	}
}
int bs3(int L,int r){
	while(L<=r){
		int mid=(L+r)/2;
		if(k>=a[mid]){
			L=mid+1;
		}else{
			r=mid-1;
		}
	}
	if(a[r]==k){
		return r;
	}else{
		return -1;
	}
}
int main()
{
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>k;
	cout<<bs3(1,n);
	return 0;
}
