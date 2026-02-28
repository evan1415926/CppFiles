#include<iostream>
using namespace std;
struct Node{
	Node *prior;
	Node *next;
	int num;
};
Node *t,*h;
Node *create_node (int num){
	Node *node=new Node;
	node->prior=NULL;
	node->next=NULL;
	node->num=num;
	return node;
}
void append_node (Node *node){
	node->prior=t;
	t->next=node;
	t=node;
}
void insert_node (Node *pre,Node *node){
	if(pre->next){
		pre->next->prior=node;
		node->prior=pre;
		node->next=pre->next;
		pre->next=node;
	}else{
		append_node(node);
		t=node;
	}
}
void delete_node (Node*node){
	if(node->next!=NULL){
		node->next->prior=node->prior;
	}else{
		t=node->prior;
	}
	node->prior->next=NULL;
	free(node);
}
void print_all(){
	Node *cur=h->next;
	while(cur){
		printf("%d",cur->num);
		cur=cur->next;
		cout<<endl;
	}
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

