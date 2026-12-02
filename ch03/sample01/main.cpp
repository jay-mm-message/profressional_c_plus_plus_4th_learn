#include <iostream>
using namespace std;
#include <vector>

/**
 * @brief Add two integers.
 *
 * @param a First operand.
 * @param b Second operand.
 *
 * @return Sum of a and b.
 */
int add(int a, int b) {
	return a + b;
}

class Book {
	private:
		int nNum;
		char *sName;
	public:
		Book() {
			setNNum(0);
			setSName("");
		}
	public:
		int getNNum() const { return nNum; }
		void setNNum(int nNum_) { nNum = nNum_; }
		char *getSName() const { return sName; }
		void setSName(char *sName_) { sName = sName_; }
	public:
		void show_info() {
			cout << "number: " << getNNum() << endl;
			cout << "name: " << getSName() << endl;
		}

};

class Simple {
	public:
		Simple() { cout << "simple constructor called!" << endl; }
		~Simple() { cout << "simple destructor called!" << endl; }
	public:
		void display() {
			cout << "nice to meet you" << endl;
		}
};

void delete_arr(char *buf) {
	delete [] buf;
	buf = nullptr;
};
void show_arr(char *buf) {
	cout << buf << ' ';
	cout << endl;
}

int main() {
	char *buf = new char[5];
	for(auto i = 0 ; i < 5 ; ++i) {
		buf[i] = 'a' + i;
	}
	show_arr(buf);
	delete_arr(buf);
	show_arr(buf);

#if 0
	Simple *simple = new Simple[5];
	for(int i = 0 ; i < 5 ; ++i) {
		simple[i].display();
	}
	delete [] simple;
	simple = nullptr;

	vector<Simple> vec(5);
	for(auto it = vec.begin() ; it != vec.end() ; ++it) {
		it->display();
	}
#endif
	Simple **p_simple = new Simple*[5];
	for(int i = 0 ; i < 5 ; ++i) {
		p_simple[i] = new Simple();
	}
	for(int i = 0 ; i < 5 ; ++i) {
		delete p_simple[i];
		p_simple[i] = nullptr;
	}
	delete [] p_simple;
	p_simple = nullptr;

	vector<unique_ptr<Simple>> vec_simple(5);
	for(auto & it : vec_simple) {
		it = make_unique<Simple>();
	}
	for(auto it = vec_simple.begin() ; it < vec_simple.end() ; ++it) {
		(*it)->display();
	}

	cout << endl;
	return 0;
}

#if 0

int main() {
	vector<Book> book(5);
	for(auto it = book.begin() ; it != book.end() ; ++it) {
		it->show_info();
	}
	cout << "hello" << endl;
	Simple *simple = new Simple[5];
	delete [] simple;
	simple = nullptr;

	Simple **p_simple = new Simple*[5];
	for(int i = 0 ; i < 5 ; ++i) {
		p_simple[i] = new Simple;
	}

	for(int i = 0 ; i < 5 ; ++i) {
		delete p_simple[i];
		p_simple[i] = nullptr;
	}
	delete [] p_simple;
	p_simple = nullptr;

	vector<unique_ptr<Simple>> vec_simple(5);
	for(auto &it : vec_simple) {
		it = make_unique<Simple>();
	}
	for(auto it = vec_simple.begin() ; it < vec_simple.end() ; ++it) {
		(*it)->display();
	}

	return 0;
}

#endif