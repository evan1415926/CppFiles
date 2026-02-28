#include<iostream>
using namespace std;
int a[114514];
int n;
void insert (int pos,int num){
	if(pos>=1&&pos<=n){
		for(int i=pos;i<=n+1;i++){
			a[i+1]=a[i];
		}
		n++;
		a[pos]=num;
	}
}
void _delete (int pos){
	if(pos>=1&&pos<=n){
		for(int i=pos+1;i<=n;i++){
			a[i-1]=a[i];
		}
		n--;
	}
}
int main()
{
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	insert(3,8);
	_delete(2);
	for(int i=1;i<=n;i++){
		cout<<a[i]<<' ';
	}
	return 0;
}
