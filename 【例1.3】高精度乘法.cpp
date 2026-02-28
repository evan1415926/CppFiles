#include<bits/stdc++.h>
using namespace std;
int cs1[100],cs2[100],ans[200];
int main()
{
	string str1,str2;
	cin>>str1>>str2;
	for(size_t i=0;i<=str1.length();i++){
		cs1[i]=str1[str1.length()-1-i]-'0';
	}
	for(size_t i=0;i<=str2.length();i++){
		cs2[i]=str2[str2.length()-1-i]-'0';
	}
	for(size_t i=0;i<=str1.length()-1;i++){
		for(size_t j=0;j<=str2.length()-1;j++){
			ans[i+j]+=cs1[i]*cs2[j];
			ans[i+j+1]+=ans[i+j]/10;
			ans[i+j]%=10;
		}
	}
	int zgw=str1.length()+str2.length();
	while(zgw>0&&ans[zgw]==0){
		zgw--;
	}
	for(int i=zgw;i>=0;i--){
		cout<<ans[i];
	}
	return 0;
}
