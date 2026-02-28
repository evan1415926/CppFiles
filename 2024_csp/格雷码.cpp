#include<iostream>
#include<cstring>
#include<algorithm>
//ÒòÎªËüëþ
using namespace std;
//string B[100];
//int G[100];
typedef unsigned long long uLL;
int main() {
	/*
	cin >> B;
	int len = strlen(B);
	reverse(B, B + len);
	G[len - 1] = B[len - 1];
	for (int i = 0; i <= len - 1; i++) {
		B[i] = B[i] - '0';
	}
	G[len - 1] = B[len - 1];
	for (int i = len - 2; i >= 0; i--) {
		G[i] = B[i] ^ B[i + 1];
	}
	for (int i = len - 1; i >= 0; i--) {
		cout << G[i];
	}
	*/
	uLL n, k, s;
	cin >> n >> k;
	while (n--)
	{
		s = 1ull << (n - 1);
		if (k>=s)
		{
			cout << 1;
			k = (s >> 1) - k - 1;
		}else{
			cout << 0;
		}
		s >>= 1;
	}
	return 0;
}