#include<iostream>
#include<iomanip>
using namespace std;

int _max(int x, int y, int z) {
	if (x > y && x > z) {
		return x;
	} else if (y > x && y > z) {
		return y;
	} else if (z > x && z > y) {
		return z;
	} else if (x == y) {
		if (x > z) {
			return x;
		} else {
			return z;
		}
	} else{
		if (y > x) {
			return y;
		} else {
			return x;
		}
	}
	
}
int main() {
	int a, b, c;
	double d, e;
	cin >> a >> b >> c;
	d = _max(a + b, b, c) * _max(a, b, b + c);
	e = _max(a, b, c);
	cout << fixed << setprecision(3) << e / d;
	return 0;
}
