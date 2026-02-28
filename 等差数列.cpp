#include <iostream>
using namespace std;
int main()
{
	int a;
	int sx,mx,gc,xs;
	cin>>a>>sx>>mx>>gc;
	if(a==1)
	{
		xs=(mx-sx)/gc+1;
		cout<<xs<<endl;
		cout<<(sx+mx)*xs/2;
	}	
	return 0;
}
