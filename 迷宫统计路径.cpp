#include<bits/stdc++.h>
using namespace std;
char a[100][100];
int ha,la,hb,lb;
int n;
int sum,sum2;
void dfs(int x,int y){
	if(x>=0&&x<=n-1&&y>=0&&y<=n-1&&a[x][y]=='.'){
		a[x][y]='#';
		sum2++;
		if(x==hb&&y==lb){
			if(sum2<sum){
				sum=sum2;
			}
			a[x][y]='.';
			sum2--;
			return;
		}
		dfs(x-1,y);
		dfs(x+1,y);
		dfs(x,y-1);
		dfs(x,y+1);
		sum2--;
		a[x][y]='.';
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
		sum=100*100;
		dfs(ha,la);
		cout<<sum<<endl;
	}
	return 0;
}
