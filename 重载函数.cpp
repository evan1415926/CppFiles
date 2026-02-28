#include<iostream>
using namespace std;
class animal{
public:
	void say (){
		cout<<"animal"<<endl;
	}
};
class mom{
public:
	void baohu (){
		cout<<"我保护了"<<endl;
	}
};
class dog:public animal,public mom{
	
};
class printmachine{
public:
	void _print (int a){
		cout<<a<<endl;
	}
	void _print (string b){
		cout<<b<<endl;
	}
	void _print (int c,int d){
		cout<<c<<" "<<d<<endl;
	}
};
int main()
{
	dog _dog;
	_dog.say();
	_dog.baohu();
	printmachine pd;
	pd._print(1);
	pd._print("ikun");
	pd._print(2,3);
	return 0;
}

