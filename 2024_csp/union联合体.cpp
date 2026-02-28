#include<iostream>
using namespace std;
/*
	union变量的内存大小规则：
		union中所有类型的字节数的最小公倍数的倍数且大于等于最大项的字节数；
	例如下面：
		4，8，2的最小公倍数是8，最大项字节数是2，所以应该是24；
*/
union aaa
{
	int x[6];
	double y;
	short z[11];
};
/*
	struct变量的内存大小规则：
		struct中所有类型的字节数的最小公倍数的倍数且大于等于所有项的字节数之和；
	例如下面：
		4，8，2的最小公倍数是8，所有项字节数之和是54，所以应该是56； 
*/
int main() {
	return 0;
}