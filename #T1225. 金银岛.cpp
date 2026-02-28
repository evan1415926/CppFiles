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
	int k,w,s;
	cin>>k;
	while(!k){
		KID *a=new KID [2*s+1];
		cin>>w>>s;
		for(int i=1;i<=2*s;i++){
			cin>>a[i].n>>a[i].v;
			a[i].nv=a[i].v/a[i].n;
		}
		sort(a+1,a+s+1,cmp);
		int price=0;
		for(int i=1;i<=2*s;i++){
			if(w!=0&&w>=a[i].n){
				w-a[i].n;
				price+=a[i].v;
			}	
		}
		cout<<fixed<<setprecision(2)<<price;
		k--;
	}
	return 114514;
}
