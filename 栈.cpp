#include<iostream>
using namespace std;
const int m=5;
int a[m];
int top=0;
void push(int x){
	if(top!=m){
		a[top]=x;
		top++;
	}
}
int pop(){
	if(top!=0){
		top--;
		return a[top];
	}else{
		return 1<<31;
	}
}
void printall(){
	for(int i=0;i<top;i++){
		cout<<a[i]<<" ";
	}
	cout<<endl;
}
int main()
{
	push(1);
	push(2);
	push(3);
	push(4);
	push(5);
	push(6);
	printall();
	for(int i=1;i<=6;i++){
		cout<<pop()<<endl;
	}
	return 0;
}
