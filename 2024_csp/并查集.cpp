#include<iostream>
using namespace std;
int fa[100];
int n;
void init() {
	for (int i = 1; i <= n; i++) {
		fa[i] = i;
	}
}
int Find(int x) {
	if (x == fa[x]) {
		return x;
	}
	return  Find(fa[x]);
}
void join(int x, int y) {    //Union
	x = Find(x);
	y = Find(y);
	if (x != y) {
		fa[x] = y;
	}
}
int main() {
	cin >> n;
	init();
	cout << Find(10) << endl;
	join(1, 4);
	cout << Find(4) << " " << Find(1);
	return 0;
}