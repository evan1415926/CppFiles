#include<bits/stdc++.h>
using namespace std;
int ha,la,hb,lb;
char a[100][100];
int n;
bool ac;
void dfs(int x,int y){
	if(x>=0&&x<=n-1&&y>=0&&y<=n-1&&a[x][y]=='.'){
		a[x][y]='#';
		if(x==hb&&y==lb){
			ac=1;
			return;
		}
		dfs(x-1,y);
		dfs(x+1,y);
		dfs(x,y+1);
		dfs(x,y-1);
	}
}
int main()
{
	int k;
	cin>>k;
	while(k-->0){
		cin>>n;
		for(int i=0;i<=n-1;i++){
			for(int j=0;j<=n-1;j++){
				cin>>a[i][j];
			}
		}
		cin>>ha>>la>>hb>>lb;
		ac=0;
		dfs(ha,la);
		cout<<(ac?"YES":"NO")<<endl;
	}
	return 0;
}
