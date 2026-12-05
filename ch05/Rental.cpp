#include "Rental.h"
#include "Car.h"
#include "Customer.h"
using std::endl;
using std::cout;

bool Rental::hasRental(Car *car, Customer *customer) {
	if (car->getIsRental()) {
		cout << "It's rental:" << endl;
		cout << "Car: " << car->getBrand() << endl;
		cout << "Customer: " << customer->getName() << endl;
		return false;
	}
	car->setIsRental(true);

	cout << "Car: " << car->getBrand() << endl;
	cout << "Customer: " << customer->getName() << endl;

	return true;
}