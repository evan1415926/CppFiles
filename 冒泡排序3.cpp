#include<iostream>
using namespace std;
int main()
{
	int a[10]={0};
	int sum=0;
	for(int i=0;i<10;i++){
		cin>>a[i];
	}
	for(int i=0;i<=8;i++){
		for(int j=0;j<=8-i;j++){
			if(a[j]>a[j+1]){
				swap(a[j],a[j+1]);
			}
		}	
		sum++;
	}
	for(int i=0;i<=9;i++){
		cout<<a[i]<<" ";
	}
	cout<<endl<<sum;
	return 0;
}
