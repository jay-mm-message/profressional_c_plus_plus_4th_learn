#include <iostream>
using namespace std;
#include <cstdio>

typedef unsigned int u32;
class Book {
	public:
		static u32 cnt;
	public:
		FILE *pf;
	public:
		Book() {
			pf = fopen("text.txt", "r");
			if (nullptr == pf) {
				perror("file open failed");
				return;
			}
			cout << "The constructor called " << ++Book::cnt << endl;
		}
		~Book() {
			if (nullptr != pf) {
				fclose(pf);
				pf = nullptr;
			}
			cout << "The destructor called " << Book::cnt-- << endl;
		}
		bool display();
	public:
		char buf[256];
};

u32 Book::cnt = 0;

bool Book::display() {
	if (nullptr == Book::pf) {
		perror("file not exist");
		return false;
	}
	while(fgets(buf, sizeof(buf), pf) != nullptr) {
		cout << buf;
	}
	return true;
}

int main() {
	// Book *book = new Book();
	// book->display();
	// delete book;
	// unique_ptr<Book> book = make_unique<Book>();
	// book->display();

	u32 row = 3;
	u32 col = 5;
	Book ** book = new Book*[row];
	for(u32 r = 0 ; r < row ; ++r) {
		book[r] = new Book[col];
	}
	for(u32 r = 0 ; r < row ; ++r) {
		for(u32 cl = 0 ; cl < col ; ++cl) {
			book[r][cl].display();
		}
	}
	cout << endl;
	for(u32 r = 0 ; r < row ; ++r) {
		delete [] book[r];
		book[r] = nullptr;
	}
	delete [] book;
	book = nullptr;

	// u32 row = 3;
	// u32 col = 5;
	// vector<vector<Book>> book(row);
	// for(u32 r = 0 ; r < row ; ++r) {
	// 	book[r].resize(col);
	// }

	// for(u32 r = 0 ; r < row ; ++r) {
	// 	for(u32 cl = 0 ; cl < col ; ++cl) {
	// 		cout << "\n=============" << book[r][cl].cnt << "==============" << endl;
	// 		book[r][cl].display();
	// 	}
	// }

	cout << endl;
	return 0;
}