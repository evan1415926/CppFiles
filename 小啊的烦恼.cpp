#include<iostream>
#include<string.h>
using namespace std;
/**
4 5
2 3
3 1
1 4
2 4
1 2
 */
int *h,*t,*city,*_next;
int cnt;
void append_node(int a,int b){
	city[++cnt]=b;
	if(t[a]==-1){
		h[a]=cnt;
	}else{
		_next[t[a]]=cnt;
	}
	t[a]=cnt;       
}
int main()
{
	int n,m;
	cin>>n>>m;
	h=new int[n+1];	
	t=new int[n+1];
	city=new int[2*m+1];
	_next=new int[2*m+1];
	memset(h,-1,sizeof(int)*(n+1));
	memset(t,-1,sizeof(int)*(n+1));
	memset(city,-1,sizeof(int)*(2*m+1));
	memset(_next,-1,sizeof(int)*(2*m+1));
	for(int i=1 b ;i<=m;i++){
		int a,b;
		cin>>a>>b;
		append_node(a,b);
		append_node(b,a);
	}
	for(int i=1;i<=n;i++){
		int cur=h[i];
		while(cur!=-1){
			cout<<city[cur]<<" ";
			cur=_next[cur];
		}
		cout<<"\n";
	}
	return 0;
}

