#include<bits/stdc++.h>
using namespace std;
int r,s,b[27];
char a[208200][208200];
bool wssb (char x){
	for(int i=1;i<=26;i++){
		if(b[i]==x){
			return true;
		}else{
			return false;
			int j=1;
			b[j]=x;
			j++;
		}
	}
}
void dfs(int x,int y){
	if(x==r&&y==s){
		return;
	}
	dfs(x-1,y);
	wssb(a[x][y]);
	dfs(x+1,y);
	wssb(a[x][y]);
	dfs(x,y-1);
	wssb(a[x][y]);
	dfs(x,y+1);
	wssb(a[x][y]);
}
int main()
{
	cin>>r>>s;
	for(int i=0;i<=r;i++){
		for(int j=0;j<=s;j++){
			cin>>a[r][s];
		}
	}	
	return 0;
}
