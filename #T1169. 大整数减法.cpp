#include<bits/stdc++.h>
using namespace std;
int a[201],b[201];
int main()
{
	string num1,num2;
	cin>>num1>>num2;
	if(num2.length()>num1.length()||(num1.length()==num2.length()&&num2>num1)){
		cout<<"-";
		swap(num1,num2);
	}
	for(size_t i=1;i<=num1.length();i++){
		a[i]=num1[num1.length()-i]-'0';
	}
	for(size_t i=1;i<=num2.length();i++){
		b[i]=num2[num2.length()-i]-'0';
	}
	for(size_t i=1;i<=num1.length();i++){
		if(a[i]-b[i]<0){
			a[i+1]--;
			a[i]+=10;
		}
		a[i]-=b[i];
	}
	int zgw=num1.length();
	while(zgw>=2&&!a[zgw]) zgw--;
	for(size_t i=zgw;i>0;i--){
		cout<<a[i];
	}
	return 0;
}
