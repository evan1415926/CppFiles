#include<iostream>
using namespace std;
bool zs (int a){
	int i;
	for(i=2;i<a;i++)
	{
		if(a%i==0)
		{
			return false;break;
		}
	}
	if(i>a-1)
		return true;
}
int main()
{
	int a;
	cin>>a;
	if(zs(a)==1)
		cout<<"True";
	else
		cout<<"False";
	return 0;
}

