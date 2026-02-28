#include<bits/stdc++.h>
using namespace std;
int a[1001];
int bs (int r,int l,int x){
	if(l>r){
		return -1;
	}
	while(l<=r){
		int mid=(l+r)/2;
		if(a[mid]<x){
			l=mid+1;
		}else if(a[mid]>x){
			r=mid-1;
		}else{
			return mid;
		}
	}
//	int mid=(l+r)/2;
//	while(l<=r){
//		int mid=(l+r)/2;
//		if(a[mid]<x){
//			l=mid+1;
//		}else if(a[mid]>x){
//			r=mid-1;
//		}else{
//			return mid;
//		}
//	}
//	return bs(r,l,x);
}
int main(){
	int n;
	cin>>n;
	int x;
	cin>>x;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cout<<bs(n,1,x);
	return 0;
}
