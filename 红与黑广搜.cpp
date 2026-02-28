#include <bits/stdc++.h>
using namespace std;
int w,h;
struct pos{//pos=positionŒª÷√
	int x,y;
};
char **a;
queue<pos*> q;
int ans;
void BFS(int x,int y);
void TestAndBFS(int x,int y){
	if(x>=1&&x<=h&&y>=0&&y<=w&&a[x][y]!='#'){
		pos *wz=new pos();
		wz->x=x;
		wz->y=y;
		q.push(wz);
		a[x][y]='#';
	}
}
void BFS(int x,int y){
	pos *wz=new pos();
	wz->x=x;
	wz->y=y;
	q.push(wz);
	a[x][y]='#';
	while(!q.empty()){
		wz=q.front();
		q.pop();
		ans++;
		TestAndBFS(wz->x+1,wz->y);
		TestAndBFS(wz->x-1,wz->y);
		TestAndBFS(wz->x,wz->y+1);
		TestAndBFS(wz->x,wz->y-1);
	}
}
int main(){
	cin>>w>>h;
	while(w&&h){
		a=new char*[h+1];
		int x,y;
		for(int i=1;i<=h;i++){
			a[i]=new char[w+1];
			for(int j=1;j<=w;j++){
				cin>>a[i][j];
				if(a[i][j]=='@'){
					x=i;
					y=j;
				}
			}
		}
		BFS(x,y);
		cout<<ans<<endl;
		cin>>w>>h;
		memset(a,0,sizeof(char)*(h+1)*(w+1));
	}
	return 0;
}

