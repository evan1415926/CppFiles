#include<iostream>
using namespace std;
int x, y, z;
int bug[51];
int egg[51];

int main() {
	cin >> x >> y >> z;
	bug[1] = 1;
	for (int i = 1; i <= x; i++)
	{
		bug[i] = 1;
		egg[i] = 0;
	}
	return 0;
}