#include<bits/stdc++.h>
using namespace std;
struct KID {
	int n;
	int v;
	double nv;
};
bool cmp (KID &x,KID &y){
	return x.nv>y.nv;
}
int main()
{
	int k;
	cin>>k;
	for(int j=1;j<=k;j++){
		int w,s;
		cin>>w>>s;
		KID *a=new KID [s+1];
		for(int i=1;i<=s;i++){
			cin>>a[i].n>>a[i].v;
			a[i].nv=a[i].v*1.0/a[i].n;
		}
		sort(a+1,a+s+1,cmp);
		double total=0;
		for(int i=1;i<=s&&w!=0;i++){
			if(a[i].n<=w){
				total+=a[i].v;
				w-=a[i].n;
			}else{
				total+=a[i].nv*w;
				w=0;
			}
		}
		printf("%.2lf\n",total);
	}
	return 0;
}
