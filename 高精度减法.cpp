#include<bits/stdc++.h>
using namespace std;
int w,n,sum;
int *a=new int [n+1];
void b (int l,int r){
	for(int i=1;i<=n;i++){
		if(l<r){
			if(l+r<=w){
				sum++;
				l++,r--;
			}else{
				r--;
				
			}
		}else{
			break;
		}
	}
}
int main()
{
	cin>>w>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a+1,a+n+1,greater<int>());	
	return 0;
}
