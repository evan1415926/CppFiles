#include<iostream>
using namespace std;
int main() {
	int a[10];
	for (int i = 0; i < 10; i++) {
		scanf("%d", a + i);
	}
//	int *p=&a[0];
	int *p = a;
	for (int i = 0; i < 10; i++) {
		cout << *(p + i) << " ";
	}
	cout << endl;
	for (int i = 0; i < 10; i++) {
		cout << p[i] << " ";
	}
	cout << endl;
	for (int i = 0; i < 10; i++) {
		cout << *(a + i) << " ";
	}
	cout << endl;
	return 0;
}
