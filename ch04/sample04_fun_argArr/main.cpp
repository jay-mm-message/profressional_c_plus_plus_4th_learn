#include <iostream>
using namespace std;

template<size_t N>
void create(int (&arr)[N], int sz) {
	for(int i = 0 ; i < sz ; ++i) {
		arr[i] = 8 + i;
	}
}

template<size_t N>
void display(int (&arr)[N], int sz) {
	for(int i = 0 ; i < sz ; ++i) {
		cout << arr[i] << ' ';
	}
	cout << endl;
}
int main() {

	int arr[5];
	create(arr, 5);
	display(arr, 5);

	cout << endl;
	return 0;
}