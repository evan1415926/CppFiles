#include<bits/stdc++.h>
using namespace std;
int  a[201],b[201];
int main()
{
	string num1,num2;
	cin>>num1>>num2;
	if(num2.length()>num1.length()||((num2>num1)&&(num1.length()==num2.length()))){
		cout<<"-";
		swap(num1,num2);
	}
	for(size_t i=0;i<=num1.length();i++){
		a[i]=num1[num1.length()-i]-'0';
	}
	for(size_t i=0;i<=num2.length();i++){
		b[i]=num2[num2.length()-i]-'0';
	}
	for(size_t i=0;i<=num1.length();i++){
		if(a[i]<b[i]){
			a[i]+=10;
			a[i+1]--;
		}
		a[i]-=b[i];
	}
	int zgw=num1.length();
	while(zgw>1&&!a[zgw]){
		zgw--;
	}
	for(int i=zgw;i>0;i--){
		cout<<a[i];
	}
	return 0;
}
