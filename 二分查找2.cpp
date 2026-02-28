#include<bits/stdc++.h>
using namespace std;
int a[1001];
int bs (int L,int r,int x){
	int mid=(L+r)/2;
	while(r>=L){
		if(x<mid){
			r=mid-1;
			mid=(L+r)/2;
		}else if(x>mid){
			L=mid+1;
			mid=(L+r)/2;
		}else{
			return mid;
		}
	}
	return -1;
}
int main()
{
	int n;
	cin>>n;
	int x;
	cin>>x;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cout<<bs(1,n,x);
	return 0;
}

