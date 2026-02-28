#include<iostream>
using namespace std;
int a[100][100];
void dfs(int ha,int la,int hb,int lb){
	if(ha-1>=0&&a[ha-1][la]!='#'){
		dfs(ha-1,la,hb,lb);
	}
}
int main()
{
	int k;
	cin>>k;
	int n;
	cin>>n;	
	for(int i=1;i<=n;i++){
		for(int j=n;j<=n;j++){
			cin>>a[i][j];
		}
	}
	int ha, la, hb, lb;
	cin>>ha>>la>>hb>>lb;
	dfs(ha,la,hb,lb);
	return 0;
}

