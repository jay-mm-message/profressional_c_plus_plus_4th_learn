#include <iostream>
#include "mycode.h"
using namespace std;

struct book {
	struct book *bk;
	int number;
	string name;
	public:
		book(int n, string srt);
		void (*show_info)(const struct book *bk);
};

book::book(int n, string srt) {
	this->number = n;
	this->name = srt;
}

void display(const struct book *bk) {
	cout << "book info: " << endl;
	cout << "\t" << bk->number << ", ";
	cout << "\t" << bk->name << endl;
}

void sort(int n_arr[], size_t n_sz) {
    for (size_t i = 1; i < n_sz; ++i) {
        int key = n_arr[i];
        size_t j = i;

        while (j > 0 && n_arr[j - 1] < key) {
            n_arr[j] = n_arr[j - 1];
            --j;
        }

        n_arr[j] = key;
    }
}
void display(int n_arr[], size_t n_sz) {
	for(size_t i = 0 ; i < n_sz ; ++i)
		cout << n_arr[i] << ' ';
	cout << endl;
}
int main() {
	mycode::display();
	struct book bk(123, "hi, book");
	bk.show_info = display;

	bk.show_info(&bk);

	int arr[] = {1, 2, 3, 4, 5};
	display(arr, sizeof(arr) / sizeof(int));
	sort(arr, sizeof(arr) / sizeof(int));
	display(arr, sizeof(arr) / sizeof(int));

	return 0;
}