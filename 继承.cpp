#include<iostream>
using namespace std;
class animal{
	string color;
public:
	animal(string color){
		this->color=color;
	}
	void display (){
		cout<<color<<endl;
	}
};
class dog:public animal{
public:
	dog(string color):animal(color){
		
	}
	void run (){
		cout<<"ÅÜ"<<endl;
	}
};
int main()
{
	dog _dog("°×É«");
	_dog.run();
	_dog.display();
	return 0;/
}

