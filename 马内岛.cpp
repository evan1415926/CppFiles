#include<iostream>
#include<algorithm>
using namespace std;
struct things {
	int n;
	int v;
	double nv;
};
bool cmp (things a,things b) {
	if(a.nv>b.nv){
		return true;
	}
}
int main()
{
	int k;
	cin>>k;
	for(int i=1;i<=k;i++){
		int w,s;
		cin>>w>>s;
		things *a=new things[s+1];
		for(int j=1;j<=s;j++){
			cin>>a[j].n>>a[j].v;
			a[j].nv=a[j].v*1.0/a[j].n;
		}
	    sort(&a[1],&a[s],cmp(a[i],a[i+1]));
		int jz=0;
		for(int j=1;j<=s;i++){
			if(a[j].n<=w){
				w-a[j].n;
				
			}
		}
	}
	return 0;
}

