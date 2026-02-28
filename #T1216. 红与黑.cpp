#include<bits/stdc++.h>
using namespace std;
char a[21][21];
int w,h;
int ans;
void dfs(int x,int y){
	if(x>=1&&x<=h&&y>=1&&y<=w&&a[x][y]!='#'){
		ans++;
		a[x][y]='#';
		dfs(x+1,y);
		dfs(x-1,y);
		dfs(x,y+1);
		dfs(x,y-1);
	}
}
int main()
{
	cin>>w>>h;
	while(w&&h){
		int x,y;
		for(int i=1;i<=h;i++){
			for(int j=1;j<=w;j++){
				cin>>a[i][j];
				if(a[i][j]=='@'){
					x=i;
					y=j;
				}
			}
		}
		dfs(x,y);
		cin>>w>>h;
		cout<<ans<<endl;
		ans=0;
	}
	return 0;
}
