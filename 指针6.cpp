#include<iostream>
using namespace std;
int main() {
	int a;
	a = 12;
	int *p = new (int);
	*p = 12;
	cout << *p << endl;
	p = new int[10];
	for (int i = 0; i < 10; i++) {
		p[i] = i + 1;
	}
	for (int i = 0; i < 10; i++) {
		cout << p[i] << " ";
	}
	return 0;
}
