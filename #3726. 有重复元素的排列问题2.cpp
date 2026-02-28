#include<bits/stdc++.h>
using namespace std;
int n,ans;
int cnt[26];
char a[501];
void dfs (int step){
	if(step==n+1){
		for(int i=1;i<=n;i++){
			cout<<a[i];
		}
		cout<<endl;
		ans++;
		return;
	}
	for(int i='a';i<='z';i++){
		if(cnt[i-'a']){
			a[step]=i;
			cnt[i-'a']--;
			dfs(step+1);
			cnt[i-'a']++;
		}
	}
}
int main()
{
	cin>>n;
	for(int i=1;i<=n;i++){
		char x;
		cin>>x;
		cnt[x-'a']++;
	}
	dfs(1);
	cout<<ans;
	return 0;
}
