#include<iostream>
using namespace std;
/**         
4 5 9
1 2 12
1 4 23
2 2 56
2 5 78
3 2 100
3 4 56
4 1 73
4 3 34
4 5 55
 */
int main() {
	int n, m, k;
	cin >> n >> m >> k;
	int *a[m + 1], *p[m + 1];
	int len_c[m + 1] = {0};
	int r[k + 1], c[k + 1], num[k + 1];
	for (int i = 1; i <= k; i++) {
		cin >> r[i] >> c[i] >> num[i];
		len_c[c[i]]++;
	}
	for (int i = 1; i <= m; i++) {
		a[i] = new int[len_c[i]];
		p[i] = a[i];
	}
	for (int i = 1; i <= k; i++) {
		*p[c[i]] = num[i];
		p[c[i]]++;
	}
	for (int i = 1; i <= m; i++) {
		p[i] = a[i];
		for (int j = 1; j <= len_c[i]; j++) {
			cout << *p[i] << " ";
			p[i]++;
		}
	}
	return 0;
}

