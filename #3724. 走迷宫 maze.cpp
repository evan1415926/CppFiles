#include<iostream>
#include<deque>
using namespace std;
int m,n;
int _x,_y;
int a[18][18];
struct pos{
	int i,j;
};
bool ac=0;
deque <pos*>dq;
void dfs (int x,int y){
	if(x>=1&&x<=m&&y>=1&&y<=n&&a[x][y]==1){
		a[x][y]=0;
		pos *ij=new pos;
		ij->i=x,ij->j=y;
		dq.emplace_back(ij);
		if(x==_x&&y==_y){
			auto first=dq.begin();
			if(first!=dq.end()){
				printf("(%d,%d)",(*first)->i,(*first)->j);
				first++;
			}
			while(first!=dq.end()){
				printf("->(%d,%d)",(*first)->i,(*first)->j);
				first++;
			}
			cout<<endl;
			a[x][y]=1;
			ac=1;
			dq.pop_back();
			return;
		}
		dfs(x,y-1);
		dfs(x-1,y);
		dfs(x,y+1);
		dfs(x+1,y);
		a[x][y]=1;
		dq.pop_back();
	}
}
int main()
{
	cin>>m>>n;
	for(int i=1;i<=m;i++){
		for(int j=1;j<=n;j++){
			cin>>a[i][j];
		}
	}
	int x,y;
	cin>>x>>y>>_x>>_y;
	dfs(x,y);
	if(ac==0){
		cout<<-1;
	}
	return 0;
}
