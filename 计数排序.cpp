#include<iostream>
#include<cstring>
using namespace std;
int *c;
int a[1919810],n,b[114514],maxn,minn=2147483647;
int main()
{	
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		maxn=max(maxn,a[i]);
		minn=min(minn,a[i]);
	}
	int k=maxn-minn+2;
	c=new int [k];
	memset(c,0,sizeof(int)*k);
	for(int i=1;i<=n;i++){
		c[a[i]-minn+i]++;
	} 
	for(int i=1;i<=k-1;i++){
		while(c[i]){
			c[i]--;
			cout<<i+minn-1<<" ";
		}
	}
	return 0;
}

