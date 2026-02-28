#include<bits/stdc++.h>
using namespace std;
struct qujian {
	int left_node;
	int right_node;
};
bool cmp (qujian &x,qujian&y){
	return x.right_node<y.right_node;
}
int main()
{
	int n;
	cin>>n;
	qujian *a=new qujian [n+1];
	for(int i=1;i<=n;i++){
		cin>>a[i].left_node>>a[i].right_node;
	}
	sort(a+1,a+n+1,cmp);
	int jizhun=1;
	int sum=1;
	for(int i=2;i<=n;i++){
		if(a[i].left_node>=a[jizhun].right_node){
			sum++;
			jizhun=i;
		}
	}
	cout<<sum;
	return 0;
}
