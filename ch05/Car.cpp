#include "Car.h"

string Car::getBrand() const { return brand; }
void Car::setBrand(const string &brand_) { brand = brand_; }
bool Car::getIsRental() const { return isRental; }
void Car::setIsRental(bool isRental_) { isRental = isRental_; }