#include<iostream>
using namespace std;
class people{
public:
	int age;
	people operator+ (people &a){
		people xiaoming;
		xiaoming.age=this->age+a.age;
		return xiaoming;
	} 
};
int main()
{
	people xiaowang;
	people xiaoli;
	people xiaoqiang;
	xiaowang.age=11;
	xiaoli.age=4514;
	xiaoqiang=xiaoli+xiaowang;
	cout<<xiaoqiang.age;
	return 0;
}

