#include<iostream>
using namespace std;
bool hws (int a) {
	int b = a / 100;
	int c = a % 10;
	if (b == c)
		return true;
	else
		return false;
}
bool zs (int a) {
	int i;
	for (i = 2; i < a; i++) {
		if (a % i == 0) {
			return false;
			break;
		}
	}
	if (i > a - 1)
		return true;
}
int main() {
	int a;
	for (a = 100; a <= 999; a++) {
		if (hws(a) && zs(a)) {
			cout << a << endl;
		}

	}
	return 0;
}

