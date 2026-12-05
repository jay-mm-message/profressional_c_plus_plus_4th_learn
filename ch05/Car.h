#pragma once
#include <iostream>
using std::string;

class Car {
public:
	string brand;
	bool isRental;
public:
	string getBrand() const;
	void setBrand(const string &brand_);
	bool getIsRental() const;
	void setIsRental(bool isRental_);
};