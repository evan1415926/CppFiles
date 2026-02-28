#include<bits/stdc++.h>
using namespace std;
int n,m,sum,ans;
int a[5][5];
void dfs (int x,int y){
	if(x>=0&&x<n&&y>=0&&y<m&&a[x][y]==0){
		a[x][y]=1;
		ans++;
		if(ans==n*m){
			sum++;
			ans--;
			a[x][y]=0;
			return;
		}
		dfs(x-1,y-2);
		dfs(x+1,y-2);
		dfs(x+1,y+2);
		dfs(x-1,y+2);
		dfs(x-2,y-1);
		dfs(x+2,y-1);
		dfs(x-2,y+1);
		dfs(x+2,y+1);
		ans--;
		a[x][y]=0;
	}
}
int main()
{
	int t,x,y;
	cin>>t;
	while(t-->0){
		cin>>n>>m>>x>>y;
		dfs(x,y);
		cout<<sum<<endl;
		sum=0;
	}
	return 0;
}
