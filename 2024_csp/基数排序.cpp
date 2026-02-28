#include<iostream>
#include<string>
using namespace std;
int a[1000];
int n;
void RadixSort() {
	int max_bit = to_string(*max_element(a + 1, a + 1 + n)).length();
	int* temp = new int[n];
	int* count = new int[10];
	int j, radix = 1;
	for (int i = 1; i <= max_bit; i++) {
		for (int j = 0; j < 10; j++) {
			count[j] = 0;
		}
		for (j = 1; j <= n; j++) {
			int k = (a[j] / radix) % 10;
			count[k]++;
		}
		for (j = 1; j < 10; j++) {
			count[j] += count[j - 1];
		}
		for (j = n; j >= 1; j--) {
			int k = (a[j] / radix) % 10;
			temp[count[k]] = a[j];
			count[k]--;
		}
		for (j = 1; j <= n; j++) {
			a[j] = temp[j];
		}
		radix *= 10;
	}
	delete[] temp;
	
}
int main() {
	cin >> n;
	RadixSort();
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	for (int i = 1; i <= n; i++)
	{
		cout << a[i];
	}
	return 0;
}