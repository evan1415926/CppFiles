#include<bits/stdc++.h>
using namespace std;
stack<char> ops;
string str;
int main()
{
	cin>>str;
	for(int i=0;i<=(int)str.length()-1;i++){
		if(str[i]==('+'||'-')){
			while(ops.top()!='('&&!ops.empty()){
				cout<<ops.top();
				ops.pop();
			}
			ops.push(str[i]);
		}else if(str[i]==('*'||'/')){
			
		}else{
			cout<<str[i];
		}
	}
	return 0;
}
