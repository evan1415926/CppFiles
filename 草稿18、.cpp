#include<iostream>
#include<algorithm>
//#include<jinitaimei>
using namespace std;
int main()
{
	int n;
	cin>>n;
	int *shuzhang=new int [n+1];
	int *shousuo=new int [n+1];
	int sum=0;
	int a=1;
	int *suma=new int [n+1];
	for(int i=1;i<=n;i++){
		cin>>shousuo[i]>>shuzhang[i];
		if(shousuo[i]>=90&&shousuo[i]<=140&&shuzhang[i]>=60&&shuzhang[i]<=90){
			sum++;
		}else{
			suma[a]=sum;
			sum=0;
			a++;
		}
	}
	for(int i=1;i<=n;i++){
		cout<<suma[i]<<" ";
	}
	return 0;
}
