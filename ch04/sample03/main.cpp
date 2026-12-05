#include <iostream>
using namespace std;

typedef unsigned int u32;

class Book {
	public:
		Book() { cout << "The constructor called." << ++cnt << endl; }
		~Book() { cout << "The destructor called." << cnt-- << endl; }
	public:
		static u32 cnt;

};

u32 Book::cnt = 0;

Book ** create_arr(u32 row, u32 col) {
	Book ** book = new Book*[row];
	if (book == nullptr)
		return nullptr;

	for(u32 r = 0 ; r < row ; ++r) {
	}

	return book;
}

bool free_arr(Book ** book, u32 row) {
	if (book == nullptr)
		return false;
	if (row <= 0)
		return false;

	for(u32 r = 0 ; r < row ; ++r) {
		delete [] book[r];
		book[r] = nullptr;
	}
	delete [] book;
	book = nullptr;

	return true;
}

int main() {
	Book * book = new Book[5];
	delete [] book;
	book = nullptr;

	u32 row = 3;
	u32 col = 5;

	cout << "<begin> dynamic arr used by new(), delete()" << endl;
	Book ** book2 = create(row, col);
	cout << "free ready: " << free_arr(book2, row);
	cout << "<finish> dynamic arr used by new(), delete()" << endl;
	cout << endl;
	return 0;
}