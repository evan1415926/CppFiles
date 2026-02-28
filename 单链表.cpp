#include<bits/stdc++.h>
using namespace std;
struct Node {
	string name;
	int age;
	double score;
	Node *next;
};
Node *h,*t;
Node *create_node (string _name,int _age,double _score){
	Node *node=new Node();
	node->name=_name;
	node->age=_age;
	node->score=_score;
	node->next=NULL;
	return node;
}
void append_node (Node *node){
	t->next=node;
	t=node;
}
void insert_node (Node *pre,Node *node){
	node->next=pre->next;
	pre->next=node;	
}
void delete_node (Node *pre,Node *node){
	pre->next=node->next;
	free(node);
}
void print_all(){
	Node *cur=h->next;
	while(cur){
		printf("姓名：%s,年龄：%d,分数：%.2lf\n",cur->name.c_str(),cur->age,cur->score);
		cur=cur->next;
	}
}
int main(){
	h=t=create_node("",0,0);
	Node *node1=create_node("a",1,0.1);
	append_node(node1);
	Node *node2=create_node("b",2,0.114514);
	append_node(node2);
	Node *node3=create_node("c",3,250);
	Node *node4=create_node("d",4,34);
	insert_node(node2,node3);
	insert_node(node2,node4);
	delete_node(node1,node2);
	print_all();
	return 0;
}
