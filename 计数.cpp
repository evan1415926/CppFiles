#include<bits/stdc++.h>
using namespace std;
int a[1001];
int res[1001];
void jishu (int n){
	int maxn=*max_element(a+1,a+n+1);
	int minn=*min_element(a+1,a+n+1);
	int len_cnt=maxn-minn+1;
	int *cnt=new int [len_cnt+1];
	memset(cnt,0,sizeof(int)*(len_cnt+1));
	for(int i=1;i<=n;i++){
		cnt[a[i]-minn+1]++;
	}
	for(int i=2;i<=len_cnt;i++){
		cnt[i]+=cnt[i-1];
	}
	for(int i=n;i>=1;i--){
		res[cnt[a[i]-minn+1]--]=a[i];
	}
}
int main()
{
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	jishu(n);
	for(int i=1;i<=n;i++){
		cout<<res[i]<<" ";
	}
	return 0;
}

