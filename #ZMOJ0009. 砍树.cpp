#include<iostream>
using namespace std;
int n,m,maxn;
int a[1000001];
int bs(int L,int r){
	while(L<=r){
		int mid=(L+r)/2;
		for(int i=1;i<=n;i++){
			if(mid<maxn){
				a[i]-=mid;
			}
		}
	}
}
int main()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(a[i]>maxn){
			maxn=a[i];
		}
	}
	bs(0,n);
	return 0;
}
