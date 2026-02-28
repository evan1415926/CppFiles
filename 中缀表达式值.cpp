#include<bits/stdc++.h>
using namespace std;
string str;
stack<char> nums;
stack<int> ops;
int sum=0;
bool fu;
bool fang=0;
void push_num (){
	if(fang){
		nums.push(fu?-sum:sum);
		fu=0;
		fang=0;
		sum=0;
	}
}
int jisuan (char op){
	int num2=nums.top();
	nums.pop();
	int num1=nums.top();
	nums.pop();
	int result=0;
	if(op=='+'){
		result=num1+num2;
	}else if(op=='-'){
		result=num1-num2;
	}else if(op=='*'){
		result=num1*num2;
	}else if(op=='/'){
		result=num1/num2;
	}
	return result;
}
int main()
{
	cin>>str;
	for(int i=0;i<=(int)str.length()-2;i++){
		if(str[i]=='-'&&(i==0||str[i-1]=='(')){
			fu=1;
		}else if(str[i]=='+'||str[i]=='-'){
			push_num();
			while(!ops.empty()&&ops.top()!='('){
				char op=ops.top();
				ops.pop();
				if(nums.size()<2){
					cout<<"NO"<<endl;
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
					cout<<"NO"<<endl;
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
					cout<<"NO"<<endl;
					return 0;
				}
				nums.push(jisuan(op));
			}
			if(ops.empty()){
				cout<<"NO"<<endl;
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
			cout<<"NO"<<endl;
			return 0;
		}
		nums.push(jisuan(op));
	}
	if(ops.empty()&&nums.size()==1){
		cout<<nums.top()<<endl;
	}else{
		cout<<"NO"<<endl;
	}
	return 0;
}
