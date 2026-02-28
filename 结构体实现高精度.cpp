#include<iostream>
using namespace std;
struct Number{
	int data[301]={};
	Number(string str){
		data[0]=str.length();
		for(int i=0;i<=data[0]-1;i++){
			data[data[0]-i]=str[i]-'0';
		}
	}
	Number(){}
	Number operator +(Number &js2){
		int zgw=max(js2.data[0],data[0]);
		Number rs;
		for(int i=1;i<=zgw;i++){
			rs.data[i]+=data[i]+js2.data[i];
			rs.data[i+1]=rs.data[i]/10;
			rs.data[i]%=10;
		}
		if(rs.data[zgw+1]){
			zgw++;
		}
		rs.data[0]=zgw;
		return rs;
	}
	void print (){
		for(int i=data[0];i>=1;i--){
			printf("%d",data[i]);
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
