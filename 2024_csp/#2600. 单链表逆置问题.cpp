#include<iostream>
using namespace std;
struct Node{
	char ch;
	Node *next;
};
Node *h,*t;
Node *create_node (int num){
	Node *node=new Node();
	node->ch=num;
	node->next=NULL;
	return node;
}
void append_node(Node *node){
	t->next=node;
	t=node;
}
void head_insert_node(Node *node){
	node->next=h->next;
	h->next=node;
}
void insert_node(Node *node,Node *pre){
	if(pre->next==NULL){
		append_node(node);
	}
	node->next=pre->next;
	pre->next=node;
}
void delete_node(Node *node,Node *pre){
	if(node->next==NULL){
		t=pre;
	}
	pre->next=node->next;
	free(node);
}
void print_node(){
	Node *cur=h;
	while(cur){
		cout<<cur->ch<<" ";
		cur=cur->next;
	}
}
int main()
{
	char c;
	cin>>c;
	h=t=create_node(c);
	
	return 0;
}
