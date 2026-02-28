#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
void count_sort(int a[],int n){
	//求要记录的最大值
	int max=*max_element(a,a+n);
	//count数组：记录每个元素的个数
	//	int count[max+1];
	//	int output[n];
	vector<int> count(max+1,0);
	vector<int> output(n);
	//记录每一个元素的数量
	for(int i=0;i<n;i++){
		count[a[i]]++;
	}
	//确定元素的位置
	for(int i=1;i<=max;i++){
		count[i]=count[i]+count[i-1];
	}
	//将计数的结果倒序
	for(int i=n-1;i>=0;i--){
		output[count[a[i]]-1]=a[i];
		count[a[i]]--;
	}
	for(int i=0;i<n;i++){
		a[i]=output[i];
	}
}
int main()
{
	int b[]={1,4,3,2,6};
	count_sort(b,5);
	for(int i=0;i<5;i++){
		cout<<b[i]<<' ';
	}
	return 0;
}
