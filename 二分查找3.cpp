#include<bits/stdc++.h>
using namespace std;
int n;
int *a=new int [n+1];
int bs (int L,int r,int x){
	int mid=(r+L)/2;
	while(r>=L){
		if(x<mid){
			r=mid-1;
			mid=(r+L)/2;
		}else if(x>mid){
			L=mid+1;
			mid=(r+L)/2;
		}else{
			return mid;
		}
	}
	return -1;
}
int main()
{
	cin>>n;
	int x;
	cin>>x;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cout<<bs(n+1,1,x);
	return 0;
}

