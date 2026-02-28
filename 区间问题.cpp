#include<iostream>
#include<algorithm>
using namespace std;
struct qujian{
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
	int n;
	cin>>n;
	int sum=1;
	qujian *a = new qujian [n+1];
	for(int i=1;i<=n;i++){
		cin>>a[i].left>>a[i].right;
	}
	sort(a+1,a+n+1,cmp);
	int jizhun=1;
	for(int i=2;i<=n;i++){
		if(a[i].left>=a[jizhun].right){
			sum++;
			jizhun=i;
		}
	}
	cout<<sum;
	return 0;
}

