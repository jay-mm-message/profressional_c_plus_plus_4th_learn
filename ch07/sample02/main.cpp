#include <iostream>
using namespace std;

typedef unsigned int u32;

class Book {
	public:
		static u32 cnt;
	public:
		Book() {
			cout << "The constructor called." << ++Book::cnt << endl;
		}
		~Book() {
			cout << "The destructor called." << Book::cnt << endl;
			--cnt;
		}
};

u32 Book::cnt = 0;

vector<vector<Book>> create_vec(u32 row, u32 col) {
	cout << "vector<vector<Book>> create_vec" << endl;
	vector<vector<Book>> book(row, vector<Book> col);
	for(u32 r = 0 ; r < row ; ++r) {
		book[r].resize(col);
	}
	return book;
}

Book ** create_arr(u32 row, u32 col) {
	Book ** book = new Book*[row];
	for(u32 r = 0 ; r < row ; ++r) {
		book[r] = new Book[col];
	}
	return book;
}

void free_arr(Book ** book, u32 row) {
	for(u32 r = 0 ; r < row ; ++r) {
		delete [] book[r];
		book[r] = nullptr;
	}
	delete [] book;
	book = nullptr;
}

int main() {
	u32 row = 3;
	u32 col = 5;
	cout << "begin: test" << endl;
	//Book ** book = create_arr(row, col);
	//cout << endl;
	//free_arr(book, row);
	vector<vector<Book>> book = create_vec(row, col);
	cout << "finish: test" << endl;
	cout << endl;
	return 0;
}