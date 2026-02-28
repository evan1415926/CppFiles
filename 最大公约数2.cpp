#include<iostream>
using namespace std;
int main()
{
	int a,b;
	cin>>a>>b;
	int ans=1;
	for(int i=2;i<=min(a,b);i++){
		while(a%i==0&&b%i==0){
			ans*=i;
			a/=i;
			b/=i;
		}
	}
	cout<<ans;
	return 0;
}

