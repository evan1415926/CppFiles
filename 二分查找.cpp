#include<iostream>
using namespace std;
int a[1001];
int bs (int c,int b,int d){
	int mid=(c+b)/2;
	while(b>=c){
		if(mid>d){
			b=mid-1;
		}else if(mid<d){
			c=mid+1;
		}else{
			return mid;
		}
	}
	return -1;
}
int main()
{
	int x;
	cin>>x;
	int n;
	cin>>n;
	int left,right;
	cout<<bs(left,right,x);
	return 0;
}
