#include<bits/stdc++.h>
using namespace std;
bool cmp (int &x,int &y){
	return x>y;	
}
int main()
{
	int w,n,cnt=0;
	cin>>w>>n;
	int a[3001];
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		for(int j=n;j>=1;j--){
			if(a[j]+a[i]<=w){
				cnt++;
				i++;
			}else{
				continue;
			}
		}
	}
	cout<<cnt-1;
	return 0;
}
