#include<iostream>
using namespace std;
class ren{
	string name;
	static int cnt;
public:
	ren(string name){
		this->name=name;
		printf("[%s]被创建了\n",name.c_str());
		cnt++;
	}
	int get_cnt(){
		return cnt;
	}
	string get_name(){
		return name;
	}
};
int ren::cnt=0;
int main()
{
	ren R1("老王");
	printf("[%s]的cnt=%d\n",R1.get_name().c_str(),R1.get_cnt());
	ren R2("老李");
	printf("[%s]的cnt=%d\n",R2.get_name().c_str(),R2.get_cnt());	
	return 0;
}

