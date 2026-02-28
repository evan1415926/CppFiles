#include<bits/stdc++.h>
using namespace std;
int a[1001];
int bs (int l,int r,int x){
	if(l>r){
		return -1;
	}	
	while(l<=r){	
		int mid=(l+r)/2;
		if(x>a[mid]){
			l=mid+1;
		}else if(x<a[mid]){
			r=mid-1;
		}else{
			return mid;
		}
	}	
}
int main(){
	int n;
	cin>>n;
	int x;
	cin>>x;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}	
	cout<<bs(1,n+1,x);
	return 114514;
}
