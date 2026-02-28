#include <bits/stdc++.h>
using namespace std;
int a[201];
int b[201];
int c[201];
int main() {
	string s1, s2;
	cin >> s1 >> s2;
	int len_s1 = s1.length();
	int len_s2 = s2.length();
	int flag = 1;
	if (len_s1 < len_s2) {
		flag = -1;
		cout<<"-";
	}
	if (len_s1 == len_s2 && s1 < s2) {
		flag = -1;
		cout<<"-";
	}
	if(flag>0){
		for (int i = 0; i < len_s1; i++) {
			a[i + 1] = s1[i] - '0';
		}
		for (int i = 0; i < len_s2; i++) {
			b[i + 1] = s2[i] - '0';
		}
		reverse(a + 1, a + len_s1 + 1);
		reverse(b + 1, b + len_s2 + 1);
	}else{
		for (int i = 0; i < len_s2; i++) {
			a[i + 1] = s2[i] - '0';
		}
		for (int i = 0; i < len_s1; i++) {
			b[i + 1] = s1[i] - '0';
		}
		reverse(a + 1, a + len_s2 + 1);
		reverse(b + 1, b + len_s1 + 1); 
	}
	int n = max(len_s1, len_s2);
	for (int i = 1; i<=n; i++) {
		if (a[i]<b[i]) {
			a[i] += 10;
			a[i + 1]--;
		}
		c[i] += a[i] - b[i];
		
	}
	reverse(c+1,c+n+1);
	for (int i = 1; i <= n; i++) {
		cout << c[i];
	}
	return 0;
}
