#include<iostream>
using namespace std;
int a[1001];
int main()
{
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=2;i<=n;i++){
		int t=a[i];
		int j=i-1;
		for(;j>=1&&a[j]>t;j--){
			a[j+1]=a[j];
		}
		a[j+1]=t;
	}
	for(int i=1;i<=n;i++){
		cout<<a[i]<<" ";
	}
	return 0;
}

