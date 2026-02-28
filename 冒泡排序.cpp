#include<iostream>
using namespace std;
int main()
{
	int a[10]={0};
	for(int i=0;i<10;i++)
		cin>>a[i];
	for(int i=0;i<=8;i++)
	{
		for(int j=0;j<=8-i;j++)
		{
			if(a[j]<a[j+1])
			{
				int s=a[j];
				a[j]=a[j+1];
				a[j+1]=s;
			}
		}
	} 
	for(int i=0;i<=9;i++)
		cout<<a[i]<<" ";
	return 0;
}	
