#include <iostream>
#include <cstdio>
#include <vector>

using namespace std;

class Book {
private:
    FILE* fp = nullptr;

public:
    Book() {
        fp = fopen("book.txt", "r");

        if (fp == nullptr) {
            perror("fopen failed");
        }
    }

    void display() {
        if (fp == nullptr) {
            cout << "File is not opened." << endl;
            return;
        }

        char buffer[256];

        // 將檔案指標移回檔案開頭
        rewind(fp);

        while (fgets(buffer, sizeof(buffer), fp) != nullptr) {
            cout << buffer;
        }
    }

    ~Book() {
        if (fp != nullptr) {
            fclose(fp);
            fp = nullptr;
        }
    }
};

int main() {
    vector<vector<Book>> book(3);

    for (int r = 0; r < 3; ++r) {
        book[r].resize(5);
    }

    book[0][0].display();

    return 0;
}