#include<iostream>
using namespace std;
int main()
{
	int n;
	cin>>n;
	int a[n];
	int b[1001];
	for(int i=0;i<n;i++){
		cin>>a[i];
	}
	int c=0;
	for(int i=0;i<n;i++){
		if(a[i]%2!=0){
			int *x;
			x=&a[i];
			b[c]=*x;
			c++;
		}
	}
	int *p;
	for(int i=1;i<=n-1;i++){
		for(int j=0;j<=c;j++){
			if(b[j]>b[j+1]){
				p=&b[j+1];	
				b[j+1]=a[j];
				b[j]=*p;
			}
		}
	}
	for(int i=0;i<n;i++){
		cout<<b[i]<<" ";
	}
	return 0;
}

