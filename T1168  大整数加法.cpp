#include<bits/stdc++.h>
using namespace std;
int a[203],b[203],c[203];
int main()
{
	string x,y;
	cin>>x;
	cin>>y;
	int x_len=x.size();
	int y_len=y.size();
	for(int i=1;i<=x_len;i++){
		a[i]=x[i-1]-'0';
	}
	reverse(a+1,a+x_len+1);
	for(int i=1;i<=y_len;i++){
		b[i]=y[i-1]-'0';
	}
	reverse(b+1,b+y_len+1);
	int max_len=max(x_len,y_len);
	for(int i=1;i<=max_len;i++){
		if(a[i]+b[i]+c[i]>=10){
			c[i]=a[i]+b[i]+c[i]-10;
			c[i+1]++;
		}else{
			c[i]=a[i]+b[i]+c[i];
		}
	}
	if(c[max_len+1]){
		cout<<c[max_len+1];
	}
	for(int i=max_len;i>0;i--){
		cout<<c[i];
	}
	return 0;
}
