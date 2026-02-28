#include<iostream>
#include<set>
using namespace std;
int r,s,sum;
char a[21][21];
set<char> _set;
void dfs(int x,int y){
	if(x>=1&&x<=r&&y>=1&&y<=s&&_set.find(a[x][y])==_set.end()){
		_set.emplace(a[x][y]);
		if(sum<(int)_set.size()){
			sum=_set.size();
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
	for(int i=1;i<=r;i++){
		for(int j=1;j<=s;j++){
			cin>>a[i][j];
		}
	}
	dfs(1,1);
	cout<<sum;
	return 0;
}
