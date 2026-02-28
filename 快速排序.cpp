#include<bits/stdc++.h>
using namespace std;
int *a;
void qs (int L,int r){
	int left=L,right=r;
	if(L>=r){
		return ;
	}
	int t=a[rand()%(r-L+1)+L];
	while(r>=L){
		while(a[r]>=t)r--;
		while(a[L]<=t)L++;
		if(L<=r){
			swap(a[r],a[L]);
			qs(L,right);
			qs(left,r);
		}
	}
}
int main()
{
	int n;
	cin>>n;
	a=new int [n+1];
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	srand(time(0));
	qs(1,n);
	for(int i=1;i<=n;i++){
		cout<<a[i]<<" ";
	}
	return 0;
}
