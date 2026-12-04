#include <iostream>
using namespace std;
#include <cstdio>

class Book {
	public:
		FILE *pf;
	public:
		Book() {
			pf = fopen("text.txt", "r");
			if (nullptr == pf) {
				perror("file open failed");
				return;
			}
			cout << "The constructor called" << endl;
		}
		~Book() {
			if (nullptr != pf) {
				fclose(pf);
				pf = nullptr;
			}
			cout << "The destructor called" << endl;
		}
		bool display();
	public:
		char buf[256];
};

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
	Book *book = new Book();
	book->display();
	delete book;

	cout << endl;
	return 0;
}