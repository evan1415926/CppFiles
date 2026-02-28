#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n,b;
	cin>>n>>b;
	int *a=new int [n+1];
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a+1,a+n+1,greater<int>());
	int sum=0;
	int cnt=0;
	for(int i=1;i<=n;i++){
		if(sum<b){
			sum+=a[i];
			cnt++;
		}else{
			break;
		}
	}
	cout<<cnt;
	return 0;
}
