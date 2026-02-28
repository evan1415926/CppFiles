#include<bits/stdc++.h>
using namespace std;
int a[1001],b[1001],c[1001];
int main()
{
	string m,n;
	int len_m=m.length(),len_n=n.length();
	cin>>m>>n;
	for(int i=0;i<=len_m;i++){
		a[i]=m[i]-'0';
	}
	reverse(a,a+len_m);
	for(int i=0;i<=len_n;i++){
		b[i]=n[i]-'0';
	}
	reverse(b,b+len_n);
	for(int i=0;i<=len_m;i++){
		for(int j=0;j<=len_n;j++){
			c[i+j]+=a[i]*b[i];
		}
	}
	for(int i=0;i<=len_m+len_n-2;i++){
		c[i+1]+=c[i]/10;
		c[i]%=10;
	}
	int len_ans=len_m+len_n-1;
	while(c[len_ans]){
		len_ans++;
	}
	for(int i=len_ans-1;i>=0;i--){
		cout<<c[i];
	}
	cout<<endl;
	return 0;
}
