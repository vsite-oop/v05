#include "app.h"
#include <iostream>

using namespace vsite::oop::v5;

int main()
{
	double d = 10_inch;
	double m = 100_eur;

	std::cout << "10 inches = " << d << "cm\n";
	std::cout << "100 eur = " << m << " kn\n";

	tire t(20_inch);
	std::cout << "Tire diameter: " << t.diameter() << "cm\n";

	vehicle v(2020);
	std::cout << "Vehicle year: " << v.year() << "\n";

	product p(1500_eur);
	std::cout << "Product price: " << p.price() << " kn\n";

	car c(2022, 100000_eur, 17_inch);
	std::cout << "Car year: " << c.year() << "\n";
	std::cout << "Car price: " << c.price() << " kn\n";
	std::cout << "Car tire diameter: " << c.tire_diameter() << "cm\n";
}
