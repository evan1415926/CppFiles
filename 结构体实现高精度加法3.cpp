#include<iostream>
using namespace std;
struct Number{
	int data[301]={};
	Number (string str){
		data[0]=str.length();
		for(int i=1;i<=data[0];i++){
			data[data[0]-i]=str[i]-'0';
		}
	}
	Number(){};
	Number operator +(Number &js2){
		int maxn=max(data[0],js2.data[0]);
		Number rs;
		for(int i=1;i<=maxn;i++){
			rs.data[i]+=data[i]+js2.data[i];
			rs.data[i+1]=rs.data[i]/10;
			rs.data[i]%=10;
		}
		if(rs.data[maxn+1]){
			maxn++;
		}
		rs.data[0]=maxn;
		return rs;
	}
	void print(){
		for(int i=data[0];i>0;i--){
			cout<<data[i];
		}
	}
};
string str1,str2;
int main()
{
	cin>>str1>>str2;
	Number num1(str1),num2(str2);
	Number rs=num1+num2;
	rs.print();	
	return 0;
}
