#include<iostream>
using namespace std;
int *a;
int main()
{
	int n;
	cin>>n;
	a=new int [n+1];
	cin>>a[1];
	for(int i=2;i<=n;i++){
		int x;
		cin>>x;
		int j=i-1;
		for(;j>=1;j--){
			if(a[j]>x){
				a[j+1]=a[j];
			}else{
				break;
			}
		}
		a[j+1]=x;
	}
	for(int k=1;k<=n;k++){
		cout<<a[k]<<" ";
	}
	return 0;
}

