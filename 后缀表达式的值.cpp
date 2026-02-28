#include<bits/stdc++.h>
using namespace std;
stack<int> nums;
char str;
int main()
{
	getline(cin,str);
	for(int i=0;i<=(int)str.length()-2;i++){
		if(str[i]=='+'){
			int a,b;
			a=nums.top();
			nums.pop();
			b=nums.top();
			nums.pop();
			nums.push(a+b);
		}else if(str[i]=='-'){
			int a,b;
			a=nums.top();
			nums.pop();
			b=nums.top();
			nums.pop();
			nums.push(a-b);
		}else if(str[i]=='*'){
			int a,b;
			a=nums.top();
			nums.pop();
			b=nums.top();
			nums.pop();
			nums.push(a*b);
		}else if(str[i]=='/'){
			int a,b;
			a=nums.top();
			nums.pop();
			b=nums.top();
			nums.pop();
			nums.push(a/b);
		}else{
			nums.push((int)str[i]);
		}
	}
	cout<<nums.top();
	return 0;
}
