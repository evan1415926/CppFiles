#include<iostream>
using namespace std;
void swapv(int a,int b)
{
	int t=a;
	a=b;
	b=t;
	printf("swapv----a=%d,b=%d\n",a,b);
}
void swapp(int *x,int *y)
{
	int t;
	t=*x;
	*x=*y;
	*y=t;
	printf("swapp----a=%d,b=%d\n",*x,*y);
}
void swapl(int &x,int &y)
{
	int t;
	t=x;
	x=y;
	y=t;
	printf("swapl----a=%d,b=%d\n",x,y);
}
int main()
{
	int x,y;
	x=12;
	y=13;
	swapv(x,y);
	printf("main1----x=%d,y=%d\n",x,y);
	swapp(&x,&y);
	printf("main2----x=%d,y=%d\n",x,y);
	swapp(&x,&y);
	printf("main3----x=%d,y=%d\n",x,y);
	swapl(x,y);
	printf("main4----x=%d,y=%d\n",x,y);
	return 0;
}
