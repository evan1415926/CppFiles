#include<bits/stdc++.h>
using namespace std;
int bcs[300],cs[300],ys[300],sh[300];
bool cmp(){
	if(ys[0]>cs[0]){
		return 1;
	}
	if(ys[0]<cs[0]){
		return 0;
	}
	for(int i=ys[0];i>=1;i--){
		if(ys[i]>cs[i]){
			return 1;
		}
		if(ys[i]<cs[i]){
			return 0;
		}
	}
	return 1;
}
int main()
{
	string str1,str2;
	cin>>str1>>str2;
	for(size_t i=0;i<=str1.length()-1;i++){
		bcs[int(str1.length()-i)]=str1[i]-'0';
	}
	for(size_t i=0;i<=str2.length()-1;i++){
		cs[int(str2.length()-i)]=str2[i]-'0';
	}
	bcs[0]=str1.length();
	cs[0]=str2.length();
	for(int jw=bcs[0];jw>=1;jw--){
		for(int j=ys[0];j>=1;j--){
			ys[j+1]=ys[j];
		}
		ys[1]=bcs[jw];
		ys[0]++;
		while(cmp()){
			for(int i=1;i<=ys[0];i++){
				ys[i]-=cs[i];
				if(ys[i]<0){
					ys[i]+=10;
					ys[i+1]--;
				}
			}
			while(ys[0]>1&&!ys[ys[0]]){
				ys[0]--;
			}
			sh[jw]++;
		}
	}
	sh[0]=bcs[0];
	while(sh[0]>1&&!sh[sh[0]]){
		sh[0]--;
	}
	for(int i=sh[0];i>=1;i--){
		cout<<sh[i];
	}
	cout<<endl;
	for(int i=ys[0];i>=1;i--){
		cout<<ys[i];
	}
	return 0;
}
