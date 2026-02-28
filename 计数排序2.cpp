#include<bits/stdc++.h>
using namespace std;
int n;
int *a=new int [n+1];
void jishu (int n){
	int maxn=*max_element(a+1,a+n+1);
	int *cnt=new int [maxn];
	memset(cnt,*cnt+1,sizeof(int)*maxn);
	for(int i=1;i<=n;i++){
		cnt[a[i]]++;
	}
	for(int i=1;i<=maxn;i++){
		for(int j=1;j<=cnt[i];j++){
			cout<<i<<" ";
		}
	}
}
int main(){
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	jishu(n);
	return 0;
}

