#include<iostream>
using namespace std;
class animal{
protected:
	string color;
public:
	void show(){
		printf("[animal]%s\n",color.c_str());
	}
};
class dog:public animal{
public:
	void set_color (string color){
		this->color=color;
	}
};
int main()
{
	dog _dog;
	_dog.set_color("white");
	_dog.show();
	return 0;
}

