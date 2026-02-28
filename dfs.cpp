#include<bits/stdc++.h>
using namespace std;
int w,h;
char a[21][21];
bool zt[21][21];
int ans;
void dfs (int x,int y);
void test_and_dfs(int x,int y){
	if(x>=1&&x<=h&&y>=1&&y<=w&&zt[x][y]==false&&a[x][y]=='.'){
		dfs(x,y);
	}
}
void dfs (int x,int y){
	ans++;
	zt[x][y]=true;
	test_and_dfs();
	wwwwwww
	
}


int main(){
	int x,y;
	cin>>w>>h;
	while(w&&h){
		for(int i=1;i<=w;i++){
			for(int j=1;j<=h;i++){
				cin>>a[i][j];
				if(a[i][j]=='@'){
					x=i;
					y=i;
				}
			}
		}
		dfs(x,y);
	}
	
	return 0;
}
