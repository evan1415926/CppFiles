#include<iostream>
//#include<jinitaimei>
using namespace std;
struct Node {
	Node *next;
	Node *prior;
	int num;
};
Node *h;
Node *create_node (int num){
	Node *node=new Node;
	node->next=node;
	node->prior=node;
	node->num=num;
	return node;
}
void insert_node(Node *pre,Node *node){
	pre->next->prior=node;
	node->prior=pre;
	node->next=pre->next;
	pre->next=node;
}
void insert_headnode(Node *node){
	node->next=h;
	h->prior=node;
	h=node;
}
void delete_node (Node *node){
	if(node==h){
		node->next;
	}else{
		node->next->prior=node->prior;
		node->prior->next=node->next;
	}
	free(node);
}
void print_all(){
	Node *cur;
	cur=h;
	do{
		cur=cur->next;
		cout<<cur->num<<endl;
	}while(cur!=h);
}
void print_before(){
	Node *cur_b=h->prior;
	do{
		cout<<cur_b->num<<endl;
		cur_b=cur_b->prior;
	}while(cur_b!=h);
	cout<<h->num;
}
int main(){
	Node *node1=create_node(1);
	h=node1;
	insert_headnode(node1);
	Node *node2=create_node(2);
	insert_node(node1,node2);
	Node *node3=create_node(3);
	insert_node(node2,node3);
	delete_node(node3);
	print_all();
	print_before();
	return 0;
}
