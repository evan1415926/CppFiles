#include<bits/stdc++.h>
using namespace std;
int a[201],b[201],c[201];
int main()
{
	string s1,s2;
	cin>>s1>>s2;
	int s1_len=s1.length(),s2_len=s2.length();
	if(s1_len<s2_len&&s1_len==s2_len&&s1<s2){
		for(int i=0;i<s2_len;i++){
			a[i+1]=s2[i]-'0';
		}
		reverse(a+1,a+s2_len+1);
		for(int i=0;i<s1_len;i++){
			b[i+1]=s1[i]-'0';
		}
		reverse(b+1,b+s1_len+1);
		for(int i=1;i<=s2_len;i++){
			if(a[i]>=b[i]){
				c[i]=a[i]-b[i];
			}else{
				a[i+1]--;
				c[i]=a[i]+10-b[i];
			}
		}
		cout<<"-";
		for(int i=1;i<=s2_len;i++){
			cout<<c[i];
		}
	}else{
		for(int i=0;i<s1_len;i++){
			a[i+1]=s1[i]-'0';
		}
		reverse(a+1,a+s1_len+1);
		for(int i=0;i<s2_len;i++){
			b[i+1]=s2[i]-'0';
		}
		reverse(b+1,b+s2_len+1);
		for(int i=1;i<=s1_len;i++){
			if(a[i]>=b[i]){
				c[i]=a[i]-b[i];
			}else{
				a[i+1]--;
				c[i]=a[i]+10-b[i];
			}
		}
		for(int i=1;i<=s1_len;i++){
			cout<<c[i];
		}
	}
	return 0;
}
