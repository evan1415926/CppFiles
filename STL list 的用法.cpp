#include<iostream>
#include<list>
using namespace std;
int main()
{
	list<int> values;
	cout<<values.size()<<endl;
	auto r_1= values.emplace_back(1);
	values.emplace_back(2);
	values.emplace_front(3);
	auto first =values.rbegin();
	auto last =values.rend();
	while(first!=last){
		cout<<*first<<" ";
		first++;
	}
	cout<<endl;
//	values.emplace(r_1,4);
	return 0;
}

