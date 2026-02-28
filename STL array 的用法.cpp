#include<iostream>
#include<array>
using namespace std;
int main()
{
	array<int,10> values;
	int cnt=1;
	cout<<values.size()<<endl;
	for(auto i=values.begin();i<values.end();i++){
		*i=cnt;
		cnt++;
	}
	
	auto first = values.begin();
	auto last = values.end();
	while(first<last){
		cout<<*first<<" ";
		first++;
	}
//	cout<<values.at(9)<<endl;
//	cout<<values.at(10)<<endl;
	first=values.begin();
	*first=11;
//	auto  cfirst=values.cbegin();
//	*cfirst=11;
	cout<<endl;
	auto rfirst =values.rbegin();
	auto rlast =values.rend();
	while(rfirst<rlast){
		cout<<*rlast<<" ";
		rfirst++;
	}
	
	return 0;
}

