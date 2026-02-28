#include<bits/stdc++.h>
using namespace std;
int n,ans;
char a[13];
void dfs (int step){
	if(step==n+1){
		ans++;
		return;
	}
	for(char i='A';i<='C';i++){
		if((step>=4)&&((a[step-2]==i)&&(a[step-1]==a[step-3]))){
			continue;
		}else{
			a[step]=i;
			dfs(step+1);
		}
	}
}
int main()
{
	cin>>n;
	dfs(1);
	cout<<ans;
	return 0;
}
