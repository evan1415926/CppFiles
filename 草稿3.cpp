#include<iostream>
using namespace std;
int main()
{
	int a,b;
	int sum;
	cin>>a>>b;
	if(0<a<b<1000){
		for(int i=a;i<=b;i++){
			if(i%17==0){
				sum+=i;
			}
		}
		cout<<sum;
	}
	return 0;
}

