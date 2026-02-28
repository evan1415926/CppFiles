#include<iostream>
#include<iomanip>
#include<algorithm>
using namespace std;
int main()
{
	int n;
	cin>>n;
	int *a=new int [n+1];
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a,a+1,a+n+1);
	int ans=0;
	for(int i=1;i<=n;i++){
		ans+=a[i];
	}
	cout<<fixed<<setprecision(2)<<ans/n*1.0;
	return 114514;
}
