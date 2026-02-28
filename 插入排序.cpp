#include<iostream>
using namespace std;
int main()
{
	int n;
	cin>>n;
	int *a=new int [n+1];
	cin>>a[1];
	for(int i=2;i<=n;i++){
		int t;
		cin>>t;
		int j=i-1;
		for(;j>=1;j--){
			if(a[j]>t){
				a[j+1]=a[j];
			}else{
				break;
			}
		}
		a[j+1]=t;
	}
	for(int i=1;i<=n;i++){
		cout<<a[i]<<" ";
	}
	return 0;
}

