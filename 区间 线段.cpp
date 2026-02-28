#include<iostream>
#include<algorithm>
using namespace std;
struct qujian{
	int left;
	int right;
};
bool cmp (qujian &a,qujian &b){
	if(a.left<b.left){
		return true;
	}else{
		return false;
	}
}
int main()
{
	int n,sum=1;
	int s,t;
	cin>>s>>t;
	cin>>n;
	qujian *a=new qujian [n+1];
	for(int i=1;i<=n;i++){
		cin>>a[i].right>>a[i].left;
	}
	sort(a+1,a+n+1,cmp);
	int jizhun = s;
	int maxn=s;
	while(jizhun<t){
		for(int i=1;i<=n&&a[i].left>=s;i++){
			if(a[i].right>maxn){
				maxn=a[i].right;
			}
		}
		if(jizhun<maxn){
			jizhun=maxn;
			sum++;
		}
	}
	cout<<sum;
	return 0;
}

