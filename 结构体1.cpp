#include<iostream>
using namespace std;
int a[1000];
int len;
void insert_node(int pos,int value){
	if(pos>=1&&pos<=len+1){
		for(int i=len;i>=pos;i--){
			a[i+1]=a[i];
		}
		a[pos]=value;
		len++;
	}
}
void del_node(int pos){
	if(pos>=1&&pos<=len){
		for(int i=pos+1;i<=len;i++){
			a[i-1]=a[i];
		}
		len--;
	}
}
void print_all(){
	for(int i=1;i<=len;i++){
		cout<<a[i]<<" ";
	}
	cout<<endl;
}
int main()
{
	for(int i=0;i<=10;i++){
		insert_node(i,i);
	}
	print_all();
	insert_node(2,11);
	print_all();
	del_node(2);
	print_all();
	return 0;
}

