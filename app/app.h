#pragma once
#include <string>
#include <memory>

namespace vsite::oop::v5 
{
	double operator"" _inch(unsigned long long v);
	double operator"" _eur(unsigned long long v);

	class tire {
		double m_diameter;
	public:
		explicit tire(double diameter_cm);
		tire() = delete;
		double diameter() const;
	};

	class vehicle {
		int m_year;
	public:
		explicit vehicle(int year);
		vehicle() = delete;
		int year() const;
	};

	class product {
		double m_price;
	public:
		explicit product(double price_hrk);
		product() = delete;
		double price() const;
	};

	class car : public vehicle, public product {
		tire m_tire;
	public:
		explicit car(int year, double price_hrk, double tire_diameter_cm);
		car() = delete;
		double tire_diameter() const;
	};
}