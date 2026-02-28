#include<iostream>
using namespace std;
struct Node {
	int lc=-1;
	int rc=-1;
	char data;
};
int main()
{
	Node nodes[1000];
	for(char i='a';i<='f';i++){
		nodes[i-'a'+1].data=i;
	}
	nodes['a'-'a'+1].lc='b'-'a'+1;
	nodes['a'-'a'+1].rc='c'-'a'+1;
	nodes['b'-'a'+1].lc='d'-'a'+1;
	nodes['b'-'a'+1].rc='e'-'a'+1;
	nodes['c'-'a'+1].lc='f'-'a'+1;
	char a;
	cin>>a;
	if(nodes[a-'a'+1].lc!=-1){
		cout<<nodes[nodes[a-'a'+1].lc].data<<endl;
	}
	if(nodes[a-'a'+1].rc!=-1){
		cout<<nodes[nodes[a-'a'+1].rc].data;
	}
	cout<<endl;
	for(char i='a';i<='k';i++){
		if(nodes[nodes[i-'a'+1].lc].data==a||nodes[nodes[i-'a'+1].rc].data==a){
			cout<<i<<" ";
		}
	}
	return 0;
}

