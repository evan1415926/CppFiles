//#include<iostream>
//using namespace std;
//int main() {
//	int a, b;
//	cin >> a >> b;
//	int gcd;
//	gcd = a > b ? b : a;
//	for (; (a % gcd != 0 || b % gcd != 0) && gcd > 1;gcd--) {
//
//	}
//	cout<<gcd<<endl;
//	return 0;
//}

#include<iostream>
using namespace std;
int main() {
	int a,b;
	cin>>a>>b;
	int t;
	while(t=a%b)
	{
		a=b;
		b=t;
	}
	cout<<b<<endl;
	return 0;
}

