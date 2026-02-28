#include<bits/stdc++.h>
using namespace std;
int n;
bool mark[16];
int cnt;
int a[16];
bool is_prime(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0){
			return 0;
		}
	}
	return 1;
}
void dfs (int step){
	if(step==n+1){
		cnt++;
		cout<<'<'<<cnt<<'>';
		for(int i=1;i<=n;i++){
			cout<<" "<<a[i];
		}
		cout<<endl;
		return;
	}
	for(int i=1;i<=n;i++){
		if(!mark[i]){
			if(step>1&&!is_prime(i+a[step+1])) continue;
			if(step==n&&!is_prime(a[1]+i)) continue;
			mark[i]=1;
			a[step]=i;
			dfs(step+1);
			mark[i]=0;
		}
	}
}
int main()
{
	cin>>n;
	dfs(1);
	if(cnt==0){
		cout<<-1;
	}
	return 0;
}
