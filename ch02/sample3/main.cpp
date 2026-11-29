#include <iostream>
#include <charconv>
#include <system_error>

int main() {
	using namespace std;

	string buf = "Hello World";
	for(auto i = 0 ; i <= buf.size() - 1 ; ++i) {
		std::string_view sv(buf.data() + i, 5);
		cout << sv << endl;
	}

	cout << endl;
	return 0;
}

#if 0
int main() {

using namespace std;

	char buffer[32];
	int value = 321434;

	to_chars_result result =
		to_chars(buffer, buffer + sizeof(buffer), value, 10);

	if (result.ec == errc{}) {
		cout << "Converted: "
			<< string(buffer, result.ptr) << endl;

		cout << "Characters written: "
			<< (result.ptr - buffer) << endl;

	} else {
		cout << "Conversion failed" << endl;
	}
	cout << endl;
	return 0;
}
#endif

#if 0
int main() {
	const string toParse {" 1U4S35D2314"};
	size_t index = 0;
	int value {stoi(toParse)};
	cout << "value: " << value << endl;
	return 0;
}
#endif

#if 0
int main() {
	char * ptr = "hello";
	//*(ptr + 1) = 'a';
	ptr[1] = 'a';
	cout << "ptr: " << *ptr << endl;
	cout << endl;
	return 0;
}
#endif

#if 0
int main() {
	char text_1[] = "abcdef";

	size_t s1 = sizeof(text_1);
	size_t s2 = strlen(text_1);

	cout << "s1: " << s1 << endl;
	cout << "s2: " << s2 << endl;

	cout << endl;
	return 0;
}

#endif