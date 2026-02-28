#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int a[100];
void bucket_sort(int arr[],int n){
	vector<vector<int>>bucket(n);
	for(int i=0;i<n;i++){
		bucket[n/10].push_back(arr[i]);
	}
	for(int i=0;i<n;i++){
		sort(bucket[i].begin(),bucket[i].end());
	}
	int k=0;
	for(int i=0;i<n;i++){
		for(int j=0;j<=int(bucket[i].size()-1);j++){
			arr[k++]=bucket[i][j];
		}
	}
}
int main()
{
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	bucket_sort(a,n);
	for(int i=1;i<=n;i++){
		cout<<a[i]<<" ";
	}
	return 0;
}
