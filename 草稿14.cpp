#include<iostream>
#include<algorithm>
using namespace std;
bool cmp (int a,int b){
	if(a>b){
		return true;
	}else{
		return false;
	}
}
int main()
{
	int N,B,sum=0,sum2=0;
	cin>>N>>B;
	int *Hi = new int [N+1];
	for(int i=1;i<=N;i++){
		cin>>Hi[i];
	}
	sort(Hi+1,Hi+N+1,cmp);
//	for(int i=1;i<=N;i++){
//		cout<<Hi[i]<<" ";
//	}
	int i=1;
	while(sum<=B){
		sum+=Hi[i];
		B-=Hi[i];
		sum2++;
		i++;
	}
	if(sum>B){
		sum2+=1;
	}
	cout<<sum2;
	return 0;
}

