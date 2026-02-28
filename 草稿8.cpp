#include<iostream>
using namespace std;
void jinitaimei (int a){
	int sum=1;
	for(int i=2;i<=a;i++){
		if(a%2==0){
			sum++;
			jinitaimei(i);
		}
	}
	cout<<sum;
}
void niganma (int a){
	int sum=1;
	for(int i=2;i<=a;i++){
		if(a%2==0){
			sum++;
			jinitaimei(i);
		}
	}
	cout<<sum;
}
int main()
{	
	int nb;
	cin>>nb;
	int x;
	cin>>x;
	jinitaimei(x);
	return 0;
}//»¹Ã»Ğ´Íê

