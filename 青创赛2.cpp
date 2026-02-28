#include<iostream>
using namespace std;
int cnt1[10001],cnt2[10001];
int main()
{
	int w1,w2;
	int money;
	cin>>money>>w1>>w2;
	int ans=1;
	for(int i=1;i<=(money/max(w1,w2));i+=2){
		if(((money-i*w1)/w2%2)!=0){
			cnt1[ans]=i;
			cnt2[ans]=(money-i*w1)/w2;
			ans++;
		}
	}
	cout<<ans-1<<endl;
	for(int j=1;j<=ans-1;j++){
		cout<<cnt1[j];
		cout<<" ";
		cout<<cnt2[j];
		cout<<endl;
	}
	return 0;
}
