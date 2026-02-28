#include<iostream>
#include<string.h>
using namespace std;
const int m=1001;
char datas[m];
int _next[m];
int _index;
int t;
int create_node(char _data){
	datas[++_index]=_data;
	return _index;
}
void append_node(int node){
	_next[t]=node;
	t=_next[t];
}
void insert_node(int pre,int node){
	_next[node]=_next[pre];
	_next[pre]=node;
	if(_next[node]=-1){
		t=node;
	}
}
void delete_node(int pre){
	int node;
	node=_next[pre];
	_next[pre]=_next[_next[pre]];
	_next[node]=-1;
	if(_next[pre]==-1){
		t=pre;
	}
}
void print_all(){
	int cur=_next[0];
	while(cur!=-1){
		cout<<datas[cur]<<" ";
		cur=_next[cur];
	}
	cout<<"\n";
}
int main()
{
	memset(_next,-1,sizeof(int)*m);
	for(char i='a';i<='d';i++){
		int ind=create_node(i);
		append_node(ind);
	}
	int ind=create_node('e');
	insert_node(t,ind);
	print_all();
	int pre=ind;
	int _ind=create_node('f');
	append_node(_ind);
	print_all();
	delete_node(pre);
	print_all();
	int indg=create_node('g');
	append_node(indg);
	print_all();
//	print_all();
//	int ind=create_node('f');
//	insert_node(4,ind);
//	print_all();
//	delete_node(4);
//	print_all();
	return 0;
}
