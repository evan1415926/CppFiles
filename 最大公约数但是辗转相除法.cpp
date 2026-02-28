#include<iostream>
using namespace std;
int zdgys (int m,int n){
	if(max(m,n)%min(m,n)==0){
		return min(m,n);
	}else{
		zdgys(min(m,n),max(m,n)%min(m,n));
	}
}
int main()
{
	int a,b;
	cin>>a>>b;
	cout<<zdgys(a,b);
	return 0;
}

