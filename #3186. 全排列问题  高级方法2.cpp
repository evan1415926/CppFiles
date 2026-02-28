#include<bits/stdc++.h>
using namespace std;
int n;
int a[10];
bool mark[10];
void dfs (int step){
	if(step==n+1){
		for(int i=1;i<=n;i++){
			cout<<"    "<<a[i];
		}
		cout<<endl;
		mark[step]=0;
	}
	for(int i=1;i<=n;i++){
		if(!mark[i]){
			mark[i]=1;
			a[step]=i;
			dfs(step+1);
			mark[i]=0;
		}
	}
}
int main()
{
	cin>>n;
	dfs(1);
	return 0;
}
