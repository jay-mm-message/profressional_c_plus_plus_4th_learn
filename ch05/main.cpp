#include <iostream>
using std::endl;
using std::cout;
#include "Car.h"
#include "Customer.h"
#include "RentalSystem.h"

int main() {
	Car *car = new Car();
	Customer *customer = new Customer();

	car->setBrand("Audi");
	car->setIsRental(false);
	customer->setName("Jay");

	RentalSystem *rentalSystem = new RentalSystem();
	if (rentalSystem->hasRental(car, customer)) {
		cout << "It's rental success" << endl;
		cout << "Car: " << car->getBrand() << endl;
		cout << "Customer: " << customer->getName() << endl;
	} else {
		cout << "It's rental failed" << endl;
		cout << "Car: " << car->getBrand() << endl;
		cout << "Customer: " << customer->getName() << endl;
	}

	if (rentalSystem->hasRental(car, customer)) {
		cout << "It's rental success" << endl;
		cout << "Car: " << car->getBrand() << endl;
		cout << "Customer: " << customer->getName() << endl;
	} else {
		cout << "It's rental failed" << endl;
		cout << "Car: " << car->getBrand() << endl;
		cout << "Customer: " << customer->getName() << endl;
	}

	cout << endl;
	return 0;
}