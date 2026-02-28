#include<iostream>
#include<cstring>
using namespace std;
char a[100][100];
int b[100][100];
int k,n;
void dfs (int ha,int la,int hb,int lb);
bool flag;
int main()
{
	cin>>k;
	while(k!=0){
		cin>>n;
		for(int i=0;i<n;i++){
			for(int j=0;j<n;j++){
				cin>>a[i][j];
			}
		}
		int ha,la,hb,lb;
		cin>>ha>>la>>hb>>lb;
		if(a[ha][la]!='#'&&a[hb][lb]!='#'){
			flag=0;
			memset(b,0,sizeof(b));
			b[ha][la]=1;
			dfs(ha,la,hb,lb);
			if(flag){
				cout<<"YES\n";
			}else{
				cout<<"NO\n";
			}
		}else{
			 cout<<"NO\n";
		}
		k--;
	}
	return 0;
}
void dfs (int ha,int la,int hb,int lb){ 
	if(ha==hb&&la==lb){
		flag=1;
	}if(flag){
		return;
	}
	if(la+1<n&&a[ha][la+1]!='#'&&!b[ha][la+1]){
		la+=1;
		b[ha][la]=1;
		dfs(ha,la,hb,lb);
	}
	if(la-1>=0&&a[ha][la-1]!='#'&&!b[ha][la-1]){
		la-=1;
		b[ha][la]=1;
		dfs(ha,la,hb,lb);
	}
	if(ha+1<n&&a[ha+1][la]!='#'&&!b[ha+1][la]){
		ha+=1;
		b[ha][la]=1;
		dfs(ha,la,hb,lb);
	}
	if(ha-1>=0&&a[ha-1][la]!='#'&&!b[ha-1][la]){
		ha-=1;
		b[ha][la]=1;
		dfs(ha,la,hb,lb);
	}
}
