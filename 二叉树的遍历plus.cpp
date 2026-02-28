#include<iostream>
using namespace std;
struct Node{
	char data;
	int lc=-1;
	int rc=-1;
};
Node a['f'-'a'+1+1];
void pre_order(int root){
	cout<<a[root].data<<" ";
	if(a[root].lc!=-1){
		pre_order(a[root].lc);
	}
	if(a[root].rc!=-1){
		pre_order(a[root].rc);
	}
}
void mid_order(int root){
	if(a[root].lc!=-1){
		mid_order(a[root].lc);
	}
	cout<<a[root].data<<" ";
	if(a[root].rc!=-1){
		mid_order(a[root].rc);
	}
}
void aft_order(int root){
	if(a[root].lc!=-1){
		mid_order(a[root].lc);
	}
	if(a[root].rc!=-1){
		mid_order(a[root].rc);
	}
	cout<<a[root].data<<" ";
}
int main()
{
	for(char i='a';i<='f';i++){
		a[i-'a'+1].data=i;
	}
	a['a'-'a'+1].lc='b'-'a'+1;
	a['a'-'a'+1].rc='c'-'a'+1;
	a['b'-'a'+1].lc='d'-'a'+1;
	a['b'-'a'+1].rc='e'-'a'+1;
	a['c'-'a'+1].lc='f'-'a'+1;
	pre_order('a'-'a'+1);
	cout<<endl<<endl;
	mid_order('a'-'a'+1);
	cout<<endl<<endl;
	aft_order('a'-'a'+1);
	return 0;
}
