#include<iostream>
using namespace std;

bool zs (int b) {
	int i;
	for (i = 2; i < b; i++) {
		if (b % i == 0) {
			return false;
		}
	}
	return true;
}

int main() {
	int i;
	int g;
	int s;
	int a;
	for (i = 10; i <= 99; i++) {
		if (zs(i) == 1) {
			g = i % 10;
			s = i / 10;
			a = g * 10 + s;
			if (zs(a) == 1) {
				cout << i << endl;
			}
		}
	}
	return 0;
}
