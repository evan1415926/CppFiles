#include<iostream>
using namespace std;
struct Q
{
	int v;
	int w;
	int s;
}a[501];
int dp[501][6001];
int n, m;
int main() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> a[i].v >> a[i].w >> a[i].s;
	}
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			for (int k = 0; k <= j / a[i].v && k <= a[i].s; k++) {
				dp[i][j] = max(dp[i][j], dp[i - 1][j - a[i].v * k] + k * a[i].w);

			}
		}
	}
	cout << dp[n][m];
	return 0;
}