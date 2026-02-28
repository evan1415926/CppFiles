#include<iostream>
using namespace std;
class ren {
	string name;
public:
	ren(string mingzi){
		name=mingzi;
		printf("[%s]被创建了\n",name.c_str());
	}
	~ren(){
		printf("[%s]被销毁了\n",nam e.c_str());
	}
	ren(ren &old){
		name=old.name;
		printf("[%s]被复制了\n",name.c_str());
	}
	string getname(){
		return name;
	}
};
void display(ren ming){
	printf("[%s]\n",ming.getname().c_str());
}
int main()
{
	ren R1("老王");
	ren R2=R1;
	display(R1);
	return 0;
}

