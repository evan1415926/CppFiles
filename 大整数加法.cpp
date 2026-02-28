#include<bits/stdc++.h>
using namespace std;
int a[202],b[202],c[202];
int main()
{
	string s1,s2;
	cin>>s1>>s2;
	int s1_len=s1.length();
	for(int i=0;i<s1_len;i++){
		a[i+1]=s1[i]-'0';1
	}
	reverse(a+1,a+s1_len+1);
	int s2_len=s2.length();
	for(int i=0;i<s2_len;i++){
		b[i+1]=s2[i]-'0';
	}
	reverse(b+1,b+s2_len+1);
	int n=max(s1_len,s2_len);
	for(int i=1;i<=n+1;i++){
		c[i]+=a[i]+b[i];
		if(c[i]>=10){
			c[i+1]++;
			c[i]%=10;
		}
	}
	if(c[n+1]){
		n++;
	}
	reverse(c+1,c+n+1);
	for(int i=1;i<=n;i++){
		cout<<c[i];
	}
	return 0;
}
