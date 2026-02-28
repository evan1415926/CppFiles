#include<bits/stdc++.h>
using namespace std;
int r,s,maxn;
char a[20][20];
set<char> _set;
void dfs (int x,int y){
	if(x>=0&&x<r&&y>=0&&y<s&&_set.find(a[x][y])==_set.end()){
		_set.emplace(a[x][y]);
		if(maxn<(int)_set.size()){
			maxn=_set.size();
		}
		dfs(x-1,y);
		dfs(x+1,y);
		dfs(x,y-1);
		dfs(x,y+1);
		_set.erase(_set.find(a[x][y]));
	}
}
int main()
{
	cin>>r>>s;
	for(int i=0;i<r;i++){
		for(int j=0;j<s;j++){
			cin>>a[i][j];
		}
	}
	dfs(0,0);
	cout<<maxn;
	return 0;
}
