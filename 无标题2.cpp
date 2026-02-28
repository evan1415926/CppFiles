#include<iostream>
#include<string.h>
using namespace std;
const int m=6;
char datas[m];
int _next[m];
int t;
int _index; //index Ë÷Òý
void print_all(){
	int cur=_next[0];
	while(cur!=-1){
		cout<<datas[cur]<<" ";
		cur=_next[cur];
	}
	cout<<"\n";
}
void insert_node(int pre,int node){
	_next[node]=_next[pre];
	_next[pre]=node;
}
void delete_node(int pre){
	if(_next[pre]!=-1){
		int node=_next[pre];
		_next[pre]=_next[_next[pre]];
		_next[node];
	}
}
int create_node(char _data){
	datas[++_index]=_data;
	return _index;
}
void append_node(int node){
	_next[t]=node;
	t=node;
}
int main()
{
	memset(_next,-1,sizeof(int)*m);//memory ÄÚ´æ set ÉèÖÃ
	for(char i='a';i<='d';i++){
		int _ind=create_node(i);
		append_node(_ind);
	}
	int _ind=create_node('e');
	insert_node(1,_ind);
	print_all();
	delete_node(1);
	print_all();
return 0;
}

