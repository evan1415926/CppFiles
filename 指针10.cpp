#include<iostream>
#include<cstring>
using namespace std;
void str_cpy(char *dest,const char *src){
	*dest=*src;
	dest++;
	src++;
}
int str_len(char *src)
{
	int cnt=0;
	while(*src){
		cnt++;
		src++;
	}
	return cnt;
}
int src_cmp(const char*dest,const char *src)//compare ±È½Ï
{
	while(*dest && *src && *dest==*src){
		dest++;
		src++;
	}
	return *dest-*src;
}
const char* str_str(const char* dest,const char* src ){
	const char *sub=src;
	while(* dest&&*sub){
		if(*dest==*sub){
			dest++;
			sub++;
		}else{
			dest++;
			sub=src;
		}
	}
	if(!(*dest)&&*sub){
		return dest;
	}else{
			return src;
		}
}
int main()
{
//	char s[10];
//	strcpy(s,"abcd");
//	cout<<s<<endl;
//	cout<<strlen(s)<<endl;
//	cout<<strcmp("abc","abd")<<endl;
//	cout<<strstr("abcd","bc")<<endl;
//	cout<<strstr("abcd","be")<<endl;
char s[10];
str_cpy(s,"abcd");
cout<<s<<endl;
cout<<str_len(s)<<endl;
cout<<src_cmp("abc","abd")<<endl;
cout<<src_cmp("ab","abd")<<endl;
cout<<src_cmp("abc","ab")<<endl;
cout<<str_str("abcd","bc")<<endl;
cout<<str_str("abcd","be")<<endl;
	return 0;
}
