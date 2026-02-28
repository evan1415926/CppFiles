#include<iostream>
using namespace std;
int a[21];
int dp[21][1001];
int main() {
	int n, t;
	cin >> n >> t;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i];
	}
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= t; j++) {
			dp[i][j] = dp[i - 1][j];
			if (a[i] == j)
			{
				dp[i][j]++;
			}
			if (a[i] < j)
			{
				dp[i][j] += dp[i - 1][j - a[i]];
			}
		}
	}
	cout << dp[n][t];
	return 0;
}