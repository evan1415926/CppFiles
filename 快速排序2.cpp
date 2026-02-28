#include<bits/stdc++.h>
using namespace std;
int n;
int *a=new int [n+1];
void qs (int l,int r){
	int left=l,right=r;
	if(l>=r){
		return ;
	}
	int t=a[rand()%(r-l+1)+l];
	while(l<=r){
		while(a[r]>t)r--;
		while(a[l]<t)l++;
		if(l<=r){
			swap(a[l],a[r]);
			l++;
			r--;
		}
	}
	qs(l,right);
	qs(left,r);
}
int main()
{
	cin>>n;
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
