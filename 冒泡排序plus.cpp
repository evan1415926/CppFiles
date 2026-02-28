#include<iostream>
using namespace std;
int main() {
	int cnt=0;
	bool b = false;
	int n;
	cin >> n;
	int *a;
	a = new int [n + 1];
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	for (int i = 1; i <= n - 1; i++) {
		for (int j = 1; j <= n - i; j++) {
			if (a[j] > a[j + 1]) {
				a[j] ^= a[j + 1];
				a[j + 1] ^= a[j];
				a[j] ^= a[j + 1];
				b = true;
			}
		}
		cnt++;
		if (!b) {
			break;
		}
	}
	for (int i = 1; i <= n; i++) {
		cout << a[i] <<" ";
	}
	cout<<endl<<cnt;
	return 0;
}
