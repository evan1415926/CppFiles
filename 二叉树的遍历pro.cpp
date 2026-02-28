#include<iostream>
using namespace std;
struct tree{
	tree *lc;
	tree *rc;
	int num;
};
tree *createnode(int num){
	tree *node=new tree;
	node->num=num;
	node->lc=NULL;
	node->rc=NULL;
	return node;
}
void print_tree_mid (tree *root){
	if(root->lc){
		print_tree_mid(root->lc);	
	}
	cout<<root->num<<" ";
	if(root->rc){
		print_tree_mid(root->rc);
	}
}
void print_tree_after(tree *root){
	if(root->rc){
		print_tree_after(root->rc);
	}
	cout<<root->num<<" ";
	if(root->lc){
		print_tree_after(root->lc);
	}
}
void print_tree_before(tree *root){
	cout<<root->num<<" ";
	if(root->lc){
		print_tree_before(root->lc);	
	}
	if(root->rc){
		print_tree_before(root->rc);
	}
}
int main()
{	
	tree *node1=createnode(1);
	tree *node2=createnode(2);
	tree *node3=createnode(3);
	tree *node4=createnode(4);
	tree *node5=createnode(5);
	tree *node6=createnode(6);
	tree *node7=createnode(7);
	tree *node8=createnode(8);
	tree *node9=createnode(9);
	tree *node10=createnode(10);
	node1->lc=node2;
	node1->rc=node3;
	node2->lc=node4;
	node2->rc=node5;
	node3->lc=node6;
	node3->rc=node7;
	node4->lc=node8;
	node4->rc=node9;
	node5->lc=node10;
	print_tree_mid(node1);
	cout<<endl;
	print_tree_after(node1);
	cout<<endl;
	print_tree_before(node1);
	return 0;
}

