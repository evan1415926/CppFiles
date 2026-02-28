#include<iostream>
#include<string>
#include<cmath>
using namespace std;
int main()
{
	string s;
	int a;
	int sum=0;
	cin>>s;
	a=s.length();
	for(int i=a-1;i>=0;i--)
	{
		if(s[i]>='0'&&s[i]<='9')
		{
			int t=s[i]-'0';
			i--;
			for(int j=1;s[i]>='0'&&s[i]<='9';j++,i--)
			{
				t+=(s[i]-'0')*pow(10,j);
			}
			sum+=t;
		}
	}
	cout<<sum<<endl;
	return 0;
}

