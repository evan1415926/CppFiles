#include<bits/stdc++.h>
using namespace std;
struct Pos {
	int i,j;
};
deque <Pos*>cq;
deque <Pos*>mq;
int a[5][5];
bool ac;
int sum,ans=25;
void dfs(int x,int y){
	if(x>=0&&x<=4&&y>=0&&y<=4&&a[x][y]==0){
		a[x][y]=1;
		sum++;
		Pos *ij=new Pos;
		ij->i=x,ij->j=y;
		cq.emplace_back(ij);
		if(x==4&&y==4){
			if(sum<ans){
				ans=sum;
				auto first=cq.begin();
				mq.clear();
				while(first!=cq.end()){
					mq.emplace_back(*first);
					first++;
				}
			}
			ac=1;
			sum--;
			a[x][y]=0;
			cq.pop_back();
			return;
		}
		dfs(x-1,y);
		dfs(x+1,y);
		dfs(x,y-1);
		dfs(x,y+1);
		a[x][y]=0;
		sum--;
		cq.pop_back();
	}
}
int main()
{
	for(int i=0;i<=4;i++){
		for(int j=0;j<=4;j++){
			cin>>a[i][j];
		}
	}
	dfs(0,0);
	while(!mq.empty()){
		printf("(%d, %d)\n",mq.front()->i,mq.front()->j);
		mq.pop_front();
	}
	return 0;
}
