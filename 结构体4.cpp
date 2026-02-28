#include<iostream>
using namespace std;
struct Node{
	string name;
	int age;
	Node *prev;//指向前驱的的指针单词 prev front prior pre
	Node *next;
};
Node *h;
Node *t;
Node *createnode(string mingzi,int nianling){
	Node *node=new Node();
	node->name=mingzi;
	node->age=nianling;
	node->prev=NULL;
	node->next=NULL;
	return node;
}
void init(){
	h=createnode("",0);
	t=h;
}
void appendnode(Node *node){
	t->next=node;//这里把箭头翻译为“的” 把等号翻译为“指向”
	node->prev=t;
	t=node;//等价于t=t->next
}
void insertnode(Node *pre,Node *node){
	node->next=pre->next;
	pre->next=node;
	if(node->next!=NULL){
		node->next->prev=node;
	}
	node->prev=pre;
	if(pre==t){
		t=node;
	}
}
void delnode(Node *pre){
	if(pre!=NULL&&pre->next!=NULL){
		Node *node=pre->next;
		pre->next=node->next;
		if(pre->next!=NULL){
			pre->next->prev=pre;
		}else{
			t=pre;
		}
		free(node);
	}
}
void printallright(){
	Node *cur=h->next;
	while(cur!=NULL){
		printf("名字=%s，年龄=%d\n",cur->name.c_str(),cur->age);
		cur=cur->next;
	}
	cout<<endl;
}
void printleft(){
	Node *cur=t;
	while(cur!=h){
		printf("名字=%s，年龄=%d\n",cur->name.c_str(),cur->age);
		cur=cur->prev;
	}
	cout<<endl;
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
	printallright();
	printleft();
	insertnode(node1,createnode("d",4));
	printallright();
	insertnode(t,createnode("e",5));
	printallright();
	delnode(node1);
	printallright();
	delnode(node3);
printallright();
return 0;
}  
