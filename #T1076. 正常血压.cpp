#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n,a,b;
	cin>>n;
	int t=0,max=1;
	for(int i=1;i<=n;i++){
		cin>>a>>b;
		if(a>=90&&a<=140&&b>=60&&b<=90){
			t++;
		}else{
			if(t>max){
				max=t;	
			}
			t=0;
		}
	}
	cout<<max;
	return 0;
}
