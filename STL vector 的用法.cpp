#include<iostream>
#include<vector>
using namespace std;
int main() {
	vector<int> values;
	cout << values.size() << endl;
	values.emplace_back(1);
	cout << values.size() << endl;
	values.clear();
	cout << values.size() << endl;
	for (int i = 1; i <= 10; i++) {
		values.emplace_back(i);
	}
	cout << values.size() << endl;
	values.reserve(20);
	cout << values.size() << endl;
	values.emplace(values.begin() + 2, 11);
	auto cfirst = values.cbegin();
	auto clast = values.cend();
	while (cfirst < clast) {
		cout << *cfirst << " ";
		cfirst++;
	}
	cout << endl;
	values.erase(values.begin() + 2);
	auto cnt = values.rend();
	while (values.rbegin() < cnt) {
		cnt--;
		cout << *cnt << " ";
	}

	return 0;
}
