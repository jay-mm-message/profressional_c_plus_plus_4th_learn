#include <iostream>
using namespace std;

typedef unsigned int u32;

class Book {
	public:
		static u32 cnt;
	public:
		Book() { cout << "The constructor called." << ++cnt << endl; }
		~Book() { cout << "The destructor called." << cnt-- << endl; }
};

u32 Book::cnt = 0;

Book ** create_arr(u32 row, u32 col) {
	cout << "create_arr: " << endl;
	Book ** book = new Book*[row];
	for(u32 r = 0 ; r < row ; ++r) {
		book[r] = new Book[col];
	}
	return book;
}

void free_arr(Book ** book, u32 row) {
	cout << "free_arr: " << endl;
	for(u32 r = 0 ; r < row ; ++r) {
		delete [] book[r];
		book[r] = nullptr;
	}
	delete [] book;
	book = nullptr;
}

vector<vector<Book>> create_vec(u32 row, u32 col) {
	cout << "create_vec: " << endl;

	vector<vector<Book>> book(row);
	for(u32 r = 0 ; r < row ; ++r) {
		book.at(r).resize(col);
	}

	return book;
}

int main() {
	int *ptr = new int(10);
	cout << "*ptr: " << *ptr << endl;
	delete ptr;
	ptr = nullptr;

	u32 row = 3;
	u32 col = 5;
	cout << "heap: " << row << ", " << col << ", begin" <<endl;
	Book::cnt = 0;
	Book ** book = create_arr(row, col);
	free_arr(book, row);
	cout << "heap: " << row << ", " << col << ", finish" <<endl;

	cout << "vector content: " << row << ", " << col << ", begin" << endl;
	vector<vector<Book>> book2 = create_vec(row, col);
	cout << "vector content: " << row << ", " << col << ", finish" << endl;

	cout << "Book ** book3: " << row << ", " << col << ", begin" << endl;
	Book::cnt = 0;
	Book ** book3 = new Book*[row];
	for(u32 r = 0 ; r < row ; ++r) {
		book3[r] = new Book[col];
	}
	cout << endl;
	for(u32 r = 0 ; r < row ; ++r) {
		delete [] book3[r];
		book3[r] = nullptr;
	}
	delete [] book3;
	book3 = nullptr;

	cout << "Book ** book3: " << row << ", " << col << ", finish" << endl;

	cout << endl;
	return 0;
}