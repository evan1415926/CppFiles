#include<iostream>
using namespace std;
int n, m;
long long a[1001];
long long dp[1001][10001];
int main() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			dp[i][j] = dp[i - 1][j];
			for (int k = 1; k <= j / a[i]; k++) {
				if (k * a[i] == j) {
					dp[i][j]++;
				}
				else if (k * a[i] < j)
				{
					dp[i][j] += dp[i - 1][j - k * a[i]];
				}
			}
		}
	}
	cout << dp[n][m];
	return 0;
}