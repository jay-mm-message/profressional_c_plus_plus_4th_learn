#include <iostream>
using namespace std;

int main() {
	int *ptr = new int(10);
	cout << "*ptr: " << *ptr << endl;
	delete ptr;
	ptr = nullptr;

	cout << endl;
	return 0;
}