#include<iostream>
#include<algorithm>
#include<vector>
#include<deque>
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
	
	int sum=0;
	int w;
	cin>>w;
	int n;
	cin>>n;
	deque<int> a(n);
	for(int i=0;i<=n-1;i++){
		cin>>a[i];
	}
	sort(a.begin(),a.end(),cmp);
	auto l=a.begin();
	auto r=a.end()-1;
	while(l<r){
		if(*l+*r<=w){
			sum++;
			a.pop_front();
			a.pop_back();
		}else{
			sum++;
			a.erase(l);
		}
		l=a.begin();
		r=a.end()-1;
	}
	if(l==r){
		sum++;
	}
	cout<<sum;
	//	int *a=new int [n+1];
	//	for(int i=1;i<=n;i++){
	//		cin>>a[i];
	//	}
	//	
	//	sort(a+1,a+n+1,cmp);
	//	int i=1,j=n;
	//	while(i<j){
	//		if(a[i]+a[j]<=w){
	//			sum++;
	//			i++;
	//			j--;
	//		}else{
	//			sum++;
	//			j--;
	//		}
	//	}
	//	if(i==j){
	//		sum++;
	//	}
	//	cout<<sum;
	return 0;
}

