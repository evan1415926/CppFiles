#include<iostream>
using namespace std;
int a[114514];
int main()
{
	int k,n,i=1,sum=0;
	cin>>k>>n;
	while(n!=0){
		a[i]=n%k;
		n/=k;
		sum++;
		i++;
	}
	cout<<sum;
	return 0;
}

