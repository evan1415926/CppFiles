#include<iostream>
using namespace std;
struct Node {
	Node *next;
	Node *prior;
	int data;
};
Node *t,*h;
Node* create_node (int data){
	Node *node=new Node;
	node->data=data;
	node->next=NULL;
	node->prior=NULL;
	node->data=data;
	return node;
}
void append_node(Node *node){
	node->prior=t;
	t->next=node;
	t=node;
}
void insert_node (){

}
int main()
{
	return 0;
}
