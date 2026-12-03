#include <iostream>
using namespace std;

typedef unsigned int u32;
#define SIZE 125

class Book {
	private:
		int num;
		char name[SIZE];
	public:
		Book() {
			cout << "The constructor called." << ++cnt << endl;
			setName("none");
			setNum(cnt);
		}
		~Book() {
			cout << "The destructor called." << cnt << endl;
			setName("none");
			setNum(cnt);
			--cnt;
		}
	public:
		static u32 cnt;
	public:
		const char * getName() const { return name; }
		void setName(const char * name_) {
			snprintf(name, sizeof(name_), "%s", name_);
		}
		int getNum() const { return num; }
		void setNum(int num_) { num = num_; }
};

u32 Book::cnt = 0;

Book ** create_arr(const u32 row, const u32 col) {
	Book ** book = new Book *[row];
	for(u32 r = 0 ; r < row ; ++r) {
		book[r] = new Book[col];
	}
	return book;
}

void free_arr(Book ** book, const u32 row) {
	for(u32 r = 0 ; r < row ; ++r) {
		delete [] book[r];
		book[r] = nullptr;
	}
	delete [] book;
	book = nullptr;
}

int main() {
	cout << "cnt: " << Book::cnt << endl;
	u32 row = 3;
	u32 col = 5;
	Book ** book = create_arr(row, col);

	// for(u32 r = 0 ; r < row ; ++r) {
	// 	book[r] = new Book[col];
	// }
	free_arr(book, row);
	// for(u32 r = 0 ; r < row ; ++r) {
	// 	delete [] book[r];
	// 	book[r] = nullptr;
	// }
	return 0;
}