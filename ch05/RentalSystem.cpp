#include "RentalSystem.h"
#include "Car.h"
#include "Customer.h"
using std::cout;
using std::endl;

bool RentalSystem::hasRental(Car *car, Customer *customer) {
	if (car->getIsRental()) {
		return false;
	}
	car->setIsRental(true);
	return true;
}