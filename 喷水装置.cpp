#include<iostream>
#include<algorithm>
using namespace std;
struct qujian {
	int weizhi;
	int banjing;
	int left;
	int right;
};
bool cmp (qujian &a,qujian &b){
	if(a.right<b.right){
		return true;
	}else{
		return false;
	}
}
int main()
{
	int t;
	cin>>t;
	int n,l,w;
	cin>>n>>l>>w;
	qujian *a = new qujian [n+1];
	for(int i=1;i<=n;i++){
		cin>>a[i].weizhi>>a[i].banjing;
	}
	qujian *b=new qujian [n+1];
	for(int i=1;i<=n;i++){
		b[i].left=a[i].weizhi-(a[i].banjing*a[i].banjing-(l/2)*(l/2));
		b[i].right=a[i].weizhi+(a[i].banjing*a[i].banjing-(l/2)*(l/2));
	}
	sort(b+1,b+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(b[i].left){
			//TODO
		}
	}
	return 0;
}

