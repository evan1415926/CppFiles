#include<iostream>
using namespace std;
const int m=5;
int a[m];
int f,r;
void push(int x){
	if((r+1)%m!=f){
		a[r]=x;
		r=(r+1)%m;
	}
}
int pop(){//pop 弹出
	int x;
	if(r!=f){
		x=a[f];
		f=(f+1)%m;
	}else{
		x=1<<31;
	}
	return x;
}
int len_q(){//queue 队列
	return (r-f+m)%m;
}
int main()
{
	push(1);
	push(2);
	push(3);
	push(4);
	push(5);
	printf("队列长度=%d",len_q());
	cout<<endl;
	for(int i=1;i<=5;i++){
		int x=pop();
		if(x!=1<<31){
			cout<<x<<" ";
		}
	}
	return 0;
}

