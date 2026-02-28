#include<iostream>
using namespace std;
int main()
{
	int hun;
	int ten;
	int one;
	for(int i=100;i<=999;i++){
		hun=i/100;
		ten=i/10/10;
		one=i%10;
		if(hun*hun*hun+ten*ten*ten+one*one*one==i){
			cout<<i<<endl;
		}
	}
	return 0;
}
