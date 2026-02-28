#include<iostream>
using namespace std;
typedef struct{ //type：类型 define：定义
	char data;
	
	int lc;
	int rc;
}node;
//struct Node1{
//	char data;
//	int lc;
//	int rc;
//};
node nodes[1001];
void pre_order(int root){
	cout<<nodes[root].data<<" ";
	if(nodes[root].lc!=0){
		pre_order(nodes[root].lc);
	}
	if(nodes[root].rc!=0){
		pre_order(nodes[root].rc);
	}
}
int main()
{
	for(char i='a';i<='f';i++){
		nodes[i-'a'+1].data=i;//"."：成员访问符
	}
	nodes['a'-'a'+1].lc='b'-'a'+1;
	nodes['a'-'a'+1].rc='c'-'a'+1;
	nodes['b'-'a'+1].lc='d'-'a'+1;
	nodes['b'-'a'+1].rc='e'-'a'+1;
	nodes['c'-'a'+1].lc='f'-'a'+1;
	nodes['c'-'a'+1].rc='g'-'a'+1;
	pre_order('a'-'a'+1);
	return 0;
}
