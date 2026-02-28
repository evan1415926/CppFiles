#include<iostream>
using namespace std;
int a[10001], pps;
int bs_left(int L, int r) {
	while (L <= r) {
		int mid = (L + r) / 2;
		if (pps > a[mid]) {
			L = mid + 1;
		}
		else {
			r = mid - 1;
		}
	}
	if (a[L] == pps) {
		return L;
	}
	else {
		return -1;
	}
}
int bs_right(int L, int r) {
	while (L <= r) {
		int mid = (L + r) / 2;
		if (pps >= a[mid]) {
			L = mid + 1;
		}
		else {
			r = mid - 1;
		}
	}
	if (a[r] == pps) {
		return r;
	}
	else {
		return -1;
	}
}
int main() {
	int n;
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	cin >> pps;
	cout << bs_left(1, n) << ' ' << bs_right(1, n) << endl;
	return 0;
}