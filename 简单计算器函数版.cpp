#include<iostream>
using namespace std;
void sas(int a, int b, char c) {
	switch (c) {
		case '+':
			cout << a + b;
			break;
		case '-':
			cout << a - b;
			break;
		case '*':
			cout << a*b;
			break;
		case '/':
			if (b == 0)cout << "Divided by zero!";
			else cout << a / b;
			break;
		default:
			cout << "Invalid operator!";
	}
}

int main() {
	int a, b;
	char c;
	cin >> a >> b >> c;
	sas(a, b, c);
	return 0;
}
