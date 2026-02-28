#include<iostream>
using namespace std;
struct Number{
	int data[301]={};
	Number (string str1){
		data[0]=str1.length();
		for(int i=0;i<=data[0]-1;i++){
			data[data[0]-i]=str1[i]-'0';
		}
	}
	Number(){}
	
};
bool operator >=(Number &a,Number&b){
	if(a.data[0]<b.data[0]){
		return 1;
	}
	if(a.data[0]>b.data[0]){
		return 0;
	}
	for(int i=a.data[0];i<=1;i--){
		
	}
}
Number operator -(Number &bjs,Number &js){
		
}
int main()
{
	return 0;
}
