#include<iostream>
using namespace std;
struct Node{
	string name;
	int age;
	Node *next;
};
Node *h;
Node* creatnode(string mingzi,int nianling){
	Node *node=new Node();
	node->name=mingzi;
	node->age=nianling;
	node->next=NULL;
	return node;
}
void init(){
	h=creatnode("",0);
}
void insertnode(Node *pre,Node *node){
	if(pre!=NULL){
		node->next=pre->next;
		pre->next=node;
	}
}
void printall(){
	Node *cur=h->next;
	while(cur!=NULL){
		printf("Ãû×Ö=%s,ÄêÁä=%d\n",cur->name.c_str(),cur->age);
		cur=cur->next;
	}
	cout<<endl;
}
void delnode(Node *pre){
	if(pre!=NULL&&pre->next!=NULL){
		Node *node=pre->next;
		pre->next=node->next;
		free(node);
	}	
}
int main()
{
	init();
	Node *node1=creatnode("a",1);
	insertnode(h,node1);
	Node *node2=creatnode("b",2);
	insertnode(h,node2);
	Node *node3=creatnode("c",3);
	insertnode(h,node3);
	printall();
	delnode(node3);
	printall();
	return 0;
}
