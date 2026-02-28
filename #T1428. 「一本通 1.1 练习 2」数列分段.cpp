#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n,m;
	cin>>n>>m;
	int sum=0;
	int num=0;
	int a[n+1];
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		if(a[i]==m){
			sum++;
		}else if(a[i]<m&&num<m){
			num+=a[i];
		}else{
			num=0;
		}
	}
	return 0;
}
