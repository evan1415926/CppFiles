#include<iostream>
using namespace std;
/**
 *1、非静态成员函数可以访问静态成员属性；
 *2、静态成员函数无法访问非静态成员属性；
 */
class hero{
public:
	static int cnt;
	string kouhao;
	void run();
	void attack();
	void setmingzi(string ming);
	hero(string ming);
	~hero();
	friend void printyingxiong(hero &yx);
	static int getcnt (){
		return cnt;
	}
private:
	string name;
};
void hero::run(){
	printf("%s:%s\n",name.c_str(),kouhao.c_str());
}
void hero::attack(){
	printf("%s:%s\n",name.c_str(),kouhao.c_str());
}
void hero::setmingzi(string ming){
	name=ming;
}
//hero::hero(){
//	cout<<"新英雄产生了"<<endl;
//}
hero::hero(string ming){
	name=ming;
	cnt++;
	printf("【%s】被创建了！！！！！！\n",name.c_str());
}
hero::~hero(){
	printf("%s已死亡\n",name.c_str());
}
int hero::cnt=0;
void printyingxiong(hero &yx){
	printf("打印【%s】\n",yx.name.c_str());
}
int main()
{
	hero::cnt=0;
	hero zhiyin("只因");
	hero ikun("坤坤");
//	zhiyin.setmingzi();
//	ikun.setmingzi();
	zhiyin.kouhao="你干嘛？";
	ikun.kouhao="鸡你太美";
	zhiyin.run();
	ikun.run();
	zhiyin.attack();
	ikun.attack();
//	cout<<zhiyin.cnt<<" "<<ikun.cnt<<endl;
	printyingxiong(zhiyin);
	printyingxiong(ikun);
	hero *a;
	a=&zhiyin;
	a->attack();
	a=&ikun;
	a->attack();
	return 0;
}
