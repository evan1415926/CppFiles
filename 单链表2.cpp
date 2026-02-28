#include<iostream>
using namespace std;
struct Node{
	int data;
	Node *next;
};
Node *h,*t;
Node *create_node(int data){
	Node *node=new Node();
	node->data=data;
	node->next=NULL;
	return node;
}
void append_node(Node *node){
	t->next=node;
	t=node;
}
void print_node(){
	Node *cur=h;
	while(cur){
		cout<<cur->data<<" ";
		cur=cur->next;
	}
}
int main()
{
	h=t=create_node(114514);
	Node *node1=create_node(250);
	Node *node2=create_node(117);
	append_node(node1);
	append_node(node2);
	print_node();
	return 0;
}
