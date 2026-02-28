#include<iostream>
using namespace std;
int main()
{
	int n;
	cin>>n;
	int sum[n];
	int szy[n];
	int ssy[n];
	int num[n]={-1};
	int a=0;
	for(int i=0;i<n;i++){
		cin>>ssy[i]>>szy[i];
	}
	for(int i=0;i<n;i++){
		if(ssy[i]>=90&&ssy[i]<=140){
			if(szy[i]>=60&&szy[i]<=90){
				num[a]=i;
				a++;
			}
		}
	}
	int b=0;
	int c=0;
	for(int j=0;j<n;j++){
		if(num[j]!=-1){
			b++;
		}else{
			sum[c]=b;
			c++;
			b=0;
		}
	}
	
}
