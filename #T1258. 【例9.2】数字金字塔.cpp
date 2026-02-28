#include<bits/stdc++.h>
using namespace std;
int a[1001][1001];
int main()
{
	int r;
	cin>>r;
	for(int i=1;i<=r;i++){
		for(int j=1;j<=i;j++){
			cin>>a[i][j];
		}
	}

	return 0;
}
