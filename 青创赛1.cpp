#include<iostream>
using namespace std;
int cnt1[10001],cnt2[10001];
int main()
{
	int w1,w2;
	int money;
	cin>>money>>w1>>w2;
	int i;
	for(i=0;i<=(money/max(w1,w2));i++){
		cnt1[i]=i;
		cnt2[i]=(money-i*w1)/w2;
	}
	cout<<i<<endl;
	for(int j=0;j<=i-1;j++){
		cout<<cnt1[j];
		cout<<" ";
		cout<<cnt2[j];
		cout<<endl;
	}
	
	return 0;
}
