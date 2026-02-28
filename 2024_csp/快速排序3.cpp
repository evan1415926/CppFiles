#include<iostream>
#include<ctime>
using namespace std;
int a[100];
void quick_sort(int l, int r) {
	if (l >= r) {
		return;
	}
	srand(time(0));
	int pivot = a[rand() % (r - l + 1) + l];
	int i = l, j = r;
	while (i <= j) {
		while (a[i] < pivot) {
			i++;
		}
		while (a[j] > pivot) {
			j--;
		}
		if (i <= j) {
			swap(a[i], a[j]);
			i++, j--;
		}
	}
	quick_sort(l, j);
	quick_sort(i, r);
}
int main() {
	
	return 0;
}
