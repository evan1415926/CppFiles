#include<iostream>
#include<map>
using namespace std;
struct Stu {
	int age;
	string name;
};
Stu *create_stu(int a,string b){
	Stu *stu=new Stu();
	stu->age=a;
	stu->name=b;
	return stu;
}
int main()
{
	pair<int,Stu*> stu_1({114514,create_stu(5,"¼¦ÄãÌ«ÃÀ")});
	pair<int,Stu*> stu_2({54188,create_stu(9,"nb")});
	map<int,Stu*> stus;
	stus.emplace(stu_1);
	stus.emplace(stu_2);
	cout<<stus[114514]->name<<" "<<stus[54188]->age;
	stus[11111]=create_stu(5,"ÈË");
	auto first=stus.begin();
	auto second=stus.end();
	while(first!=second){
		cout<<first->first<<first->second->name<<first->second->age<<endl;
		first++;
	}
	return 0;
}

