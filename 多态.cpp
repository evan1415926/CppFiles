#include<iostream>
using namespace std;
class animal{
public:
//	virtual void show (){
//		cout<<"Ö»ÒòÄãÌ«ÃÀ"<<endl;
//	}
	virtual void show ()=0;
};
class dog:public animal{
public:
	void show(){
		cout<<"dog"<<endl;
	}
};
class cat:public animal{
public:
	void show (){
		cout<<"cat"<<endl;
	}
};
int main()
{
	animal *a;
	dog _dog;
	cat _cat;
	a=&_cat;
	a->show();
	return 0;
}

