#include<iostream>
using namespace std;
struct Node {
	Node *pre;
	Node *next;
	int num;
};
Node *t;
Node *h;
Node *create_node (int num){
	Node *node=new Node;
	node->next=NULL;
	node->pre=NULL;
	node->num=num;
	return node;
}
void append_node(Node *node){
	t->next=node;
	node->pre=t;
	t=node;
}
void print_all(){
	Node *cur=h->next;
	while(cur){
		printf("%d",cur->num);
		cur=cur->next;
		cout<<endl;
	}
}
void insert_node(Node *prea,Node *node){
	if(prea->next){
		prea->next->pre=node;
		node->pre=prea;
		node->next=prea->next;
		prea->next=node;
	}else{
		append_node(node);
		t=node;
	}
}
void delete_node(Node *node){
	if(node->next!=NULL){
		node->next->pre=node->pre;
	}else{
		t=node->pre;
	}
	node->pre->next=NULL;
	free(node);
}
int main()
{
	h=t=create_node(0);
	Node *a=create_node(1);
	append_node(a);
	Node *b=create_node(2);
	append_node(b);
  	Node *c=create_node(3);
	insert_node(b,c);
	Node *d=create_node(4);
	insert_node(c,d);
	delete_node(d);
	print_all();
	return 0;
}

