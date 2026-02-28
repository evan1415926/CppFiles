#include<bits/stdc++.h>
using namespace std;
string str;
stack<int> nums;
stack<char> ops;
bool fu=0;
bool fang=1;
int sum=0;
void push_num (){
	if(fang){
		nums.push(fu?-sum:sum);
		fu=0;
		sum=0;
		fang=0;
	}
}
int jisuan (char op){
	int result=0;
	char num2=nums.top();
	nums.pop();
	char num1=nums.top();
	nums.pop();
	if(op=='+'){
		result=num1+num2;
	}
	if(op=='-'){
		result=num1-num2;
	}
	if(op=='*'){
		result=num1*num2;
	}
	if(op=='/'){
		result=num1/num2;
	}
	return result;
}
int main()
{
	getline(cin,str);
	for(int i=0;i<=(int)str.length()-2;i++){
		if(str[i]=='-'&&(str[i-1]=='('||i==0)){
			fu=1;
		}else if(str[i]=='+'||str[i]=='-'){
			push_num();
			while(!ops.empty()&&ops.top()!='('){
				char op=ops.top();
				ops.pop();
				if(nums.size()<2){
					cout<<"NO";
					return 0;
				}
				nums.push(jisuan(op));
			}
			ops.push(str[i]);
		}else if(str[i]=='*'||str[i]=='/'){
			push_num();
			while(!ops.empty()&&(ops.top()=='*'||ops.top()=='/')){
				char op=ops.top();
				ops.pop();
				if(nums.size()<2){
					cout<<"NO";
					return 0;
				}
				nums.push(jisuan(op));
			}
			ops.push(str[i]);
		}else if(str[i]=='('){
			ops.push(str[i]);
		}else if(str[i]==')'){
			push_num();
			while(!ops.empty()&&ops.top()!='('){
				char op=ops.top();
				ops.pop();
				if(nums.size()<2){
					cout<<"NO";
					return 0;
				}
				nums.push(jisuan(op));
			}
			if(ops.empty()){
				cout<<"NO";
				return 0;
			}
			ops.pop();
		}else{
			sum*=10;
			sum+=str[i]-'0';
			fang=1;
		}
	}
	push_num();
	while(!ops.empty()&&ops.top()!='('){
		char op=ops.top();
		ops.pop();
		if(nums.size()<2){
			cout<<"NO";
			return 0;
		}
		nums.push(jisuan(op));
	}
	if(ops.empty()&&nums.size()==1){
		cout<<nums.top();
	}else{
		cout<<"NO";
	}
	return 0;
}
