#include<iostream>
using namespace std;
int main() {
	int a, b;
	int sum = 1;
	cin >> a >> b;
	if (a % 2 != 0) {
		for (int i = a; i <= b; i += 2) {
			if (i % 2 != 0) {
				sum += i;
			}
		}
		sum--;
		cout << sum;
	} else {
		for (int i = a + 1; i <= b; i += 2) {
			if (i % 2 != 0) {
				sum += i;
			}
		}
		sum--;
		cout << sum;
	}
	return 0;
}

