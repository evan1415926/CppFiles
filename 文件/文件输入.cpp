#include<iostream>
#include<fstream>
using namespace std;
ifstream fin("文件出入测试.in");
int main()
{
	int a,b;
	fin>>a>>b;
	int c=a+b;
	cout<<c;
	return 0;
}
