#include<iostream>
using namespace std;
char datas[1001];
int f[1001];
int main()
{
	for(int i='a';i<='f';i++){
		datas[i-'a'+1]=i;
	}
	f['b'-'a'+1]='a'-'a'+1;
	f['c'-'a'+1]='a'-'a'+1;
	f['d'-'a'+1]='b'-'a'+1;
	f['e'-'a'+1]='b'-'a'+1;
	f['f'-'a'+1]='c'-'a'+1;
	return 0;
}

