#include<iostream>
using namespace std;
struct Node{
	string name;
	int age;
	Node *next;
};
Node *createnode(string mingzi,int nianling){
	Node *node=new Node();//赋值号左边是指针 赋值号被翻译成“指向”
	node->name=mingzi;
	node->age=nianling;
	node->next=NULL;
	return node;
}
Node *t;
Node *h;
void init(){
	h=createnode("",0);
	t=h;
}
void appendnode(Node *node){
	t->next=node;
	t=node;//等价于t=t->next
}
void printall(){
	Node *cur=h->next;
	while(cur!=NULL){
		printf("名字=%s,年龄=%d\n",cur->name.c_str(),cur->age);
		cur=cur->next;
	}
	cout<<endl;
}
void insertnode(Node *pre,Node *node){
	node->next=pre->next;
	pre->next=node;
}
void delnode(Node *pre){
	if(pre!=NULL&&pre->next!=NULL){
		Node *node=pre->next;
		pre->next=node->next;
		if(node==t){
			t=pre;
		}
		free(node);
	}
}
int main()
{
	init();
	Node *node1=createnode("a",1);
	appendnode(node1);
	Node *node2=createnode("b",2);
	appendnode(node2);
	Node *node3=createnode("c",3);
	appendnode(node3);
	printall();
	insertnode(node1,createnode("d",4));
	printall();
	insertnode(t,createnode("e",5));
	printall();
	delnode(node1);
	printall();
	delnode(node3);
	printall();
	return 0;
}

