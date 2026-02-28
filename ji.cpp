#include<bits/stdc++.h>
using namespace std;
int n,r;
bool mark[22];
int a[22];
void dfs (int step){
	if(step==r+1){
		for(int i=1;i<=r;i++){
			printf("%3d",a[i]);
		} 
		cout<<endl;
		return;
	}
	for(int i=a[step-1]+1;i<=n;i++){
		if(!mark[i]){
			mark[i]=1;
			a[step]=i;
			dfs(step+1);
			mark[i]=0;
		}
	}
}
int main()
{
	cin>>n>>r;
	dfs(1);
	return 0;
}
