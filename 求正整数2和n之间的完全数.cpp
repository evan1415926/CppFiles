#include<iostream>
using namespace std;

int wqs(int n)
{
	int num=0;
	int sum=0;
	int i;
	int j;
	for(i=2;i<=n;i++)
	{
		for(j=1;j<i;j++)
		{
			if(i%j==0)
			{
				num+=j;
			}
		}
		if(num==i)
		{
			cout << i << endl;
		}
		num=0;
	}
}

int main()
{    
	int a;
	cin>>a;
	wqs(a);
	return 0;
}
