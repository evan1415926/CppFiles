#include<iostream>
#include<vector>
using namespace std;
vector<int> p;
int main()
{
	int m,n;
	cin>>m>>n;
	for(int i=1;i<=m;i++){
		p.push_back(i);
	}
	int c=-1;
	while(p.size()!=1){
		c=(c+m)%p.size();
		p.erase(p.begin()+c);
		c--;
	}
	cout<<p[0];
	return 0;
}
