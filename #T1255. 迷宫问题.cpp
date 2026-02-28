#include<bits/stdc++.h>
using namespace std;
struct Pos{
	int i,j;
};
deque <Pos*> cq;
deque <Pos*> minq;
int a[5][5];
int sum,sum2=25;
void dfs(int x,int y){
	if(x>=0&&x<5&&y>=0&&y<5&&a[x][y]==0){
		a[x][y]=1;
		sum++;
		Pos *ij=new Pos;
		ij->i=x,ij->j=y;	
		cq.emplace_back(ij);	
		if(x==4&&y==4){
			if(sum<sum2){
				sum2=sum;
				minq.clear();
				auto first=cq.begin();
				while(first!=cq.end()){
					minq.emplace_back(*first);
					first++;
				}
			}
			a[x][y]=0;
			sum--;
			cq.pop_back();
			return;
		}
		dfs(x-1,y);
		dfs(x+1,y);
		dfs(x,y-1);
		dfs(x,y+1);
		sum--;
		a[x][y]=0;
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
	while(!minq.empty()){
		printf("(%d, %d)\n",minq.front()->i,minq.front()->j);	
		minq.pop_front();
	}
	return 0;
}
