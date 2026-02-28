#include<iostream>
#include<string.h>
using namespace std;
char datas[1000];
int father[1000];
int main()
{
	for(char i='a';i<='k';i++){
		datas[i-'a'+1]=i;
	}
	memset(father,-1,sizeof(int)*('k'-'a'+2));
	father['b'-'a'+1]='a'-'a'+1;
	father['c'-'a'+1]='a'-'a'+1;
	father['d'-'a'+1]='a'-'a'+1;
	father['e'-'a'+1]='a'-'a'+1;
	father['f'-'a'+1]='c'-'a'+1;
	father['g'-'a'+1]='c'-'a'+1;
	father['h'-'a'+1]='c'-'a'+1;
	father['i'-'a'+1]='d'-'a'+1;
	father['j'-'a'+1]='e'-'a'+1;
	father['k'-'a'+1]='e'-'a'+1;
	char a;
	cin>>a;
	cout<<datas[father[a-'a'+1]];
	cout<<endl;
	for(char i='a';i<='k';i++){
		if(datas[father[i-'a'+1]]==a){
			cout<<i<<" ";
		}
	}
	return 0;
}



