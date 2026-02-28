#include<iostream>
#include<cstring>
using namespace std;
int ans;
int w,h;
int x,y;
char a[21][21];
void dfs (int x,int y){
	ans++;
	a[x][y]='#';
	if(x-1>=1&&a[x-1][y]!='#'){
		dfs(x-1,y);
	}
	if(x+1<=h&&a[x+1][y]!='#'){
		dfs(x+1,y);
	}
	if(y-1>=1&&a[x][y-1]!='#'){
		dfs(x,y-1);
	}
	if(y+1<=w&&a[x][y+1]!='#'){
		dfs(x,y+1);
	}
}
int main()
{
	cin>>w>>h;
	while(w&&h){
		ans=0;
		memset(a,0,sizeof(a));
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
		cout<<ans<<endl;
		cin>>w>>h;
	}
	return 0;
}

