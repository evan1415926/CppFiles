#include<bits/stdc++.h>
using namespace std;
struct BET {
	int b,e,t;
};
BET a[10001];
bool cmp (const BET &x,const BET &y){
	return x.e<y.e;
}
bool vision[30001];
int main()
{
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=m;i++){
		cin>>a[i].b>>a[i].e>>a[i].t;
	}
	sort(a+1,a+m+1,cmp);
	int sum=0;
	for(int i=1;i<=m;i++){
		int cnt=0;
		for(int j=a[i].b;j<=a[i].e;j++){
			if(vision[j]){
				cnt++;
			}
		}
		int k=a[i].e;
		for(int j=1;j<=a[i].t-cnt;j++){
			for(;k>=a[i].b;k--){
				if(!vision[k]){
					vision[k]=true;
					sum++;
					break;
				}
			}
		}
	}
	cout<<sum;
	return 0;
}
