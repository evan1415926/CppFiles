#include<iostream>
using namespace std;
struct Node{
	int data;
	Node *next;
	Node *prior;
};
Node *h,*t;
Node *create_node (int num){
	Node *node=new Node;
	node->data=num;
	node->next=NULL;
	node->prior=NULL;
	return node;
}
void append_node (Node *node){
	t->next=node;
	node->prior=t;
	t=node;
}
void insert_node (Node *node,Node *pre_node){
	if(pre_node->next){
		node->prior=pre_node;
		pre_node->next->prior=node;
		node->next=pre_node->next;
		pre_node->next=node;
	}else{
		append_node(node);
	}
}
void delete_node (Node *node){
	node->prior->next=node->next;
	node->next->prior=node->prior;
	free(node);
}
void print_all (){
	Node *cur=h->next;
	while(cur){
		cout<<cur->data<<' ';
		cur=cur->next;
	}
}
int main()
{
	Node *node0=create_node(0);	
	h=node0;
	t=node0;
	Node *node1=create_node(1);
	Node *node2=create_node(2);
	Node *node3=create_node(3);	
	Node *node4=create_node(4);
	append_node(node1);
	append_node(node2);
	append_node(node3);
	insert_node(node4,node2);
	delete_node(node4);
	print_all();
	return 0;
}
