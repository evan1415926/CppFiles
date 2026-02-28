#include<iostream>
using namespace std;
int main() {
	int n;
	cin >> n;
	cout << endl;
	int a[n];
	for (int i = 0; i < n; i++) {
		a[i] = i + 1;
	}
	int *p = &a[0];
	cout << p << endl << endl;
	p+=3;
	cout<<p<<endl<<endl;
	for (int i = 0; i < n; i++, p++) {
		cout << *p << " ";
	}
	return 0;
}
