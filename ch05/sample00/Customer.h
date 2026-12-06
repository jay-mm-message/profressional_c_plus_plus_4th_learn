#pragma once
#include <iostream>
using std::string;

class Customer {
public:
	string name;
public:
	string getName() const;
	void setName(const string &name_);
};