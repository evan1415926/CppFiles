#include<bits/stdc++.h>
using namespace std;
int n;
int a[16];
int cnt;
bool mark[16];
bool jntm(int a){
	for(int i=2;i*i<=a;i++){
		if(a%i==0){
			return 0;
		}
	}
	return 1;
}
void dfs (int step){
	if(step==n+1){
		cnt++;
		cout<<"<"<<cnt<<">";
		for(int i=1;i<=n;i++){
			cout<<" "<<a[i];
		}
		cout<<endl;
		return;
	}
	for(int i=1;i<=n;i++){
		if(!mark[i]){
			if(step>1&&!jntm(i+a[step-1])) continue;
			if(step==n&&!jntm(a[1]+i)) continue;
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
	if(cnt==0){
		cout<<-1;
	}
	return 0;
}
