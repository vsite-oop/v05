#include "app.h"
#include <algorithm>

namespace vsite::oop::v5
{
	double operator"" _inch(unsigned long long v) {
		return static_cast<double>(v) * 2.54;
	}

	double operator"" _eur(unsigned long long v) {
		return static_cast<double>(v) * 7.5345;
	}

	tire::tire(double diameter_cm)
		: m_diameter(diameter_cm)
	{}

	double tire::diameter() const {
		return m_diameter;
	}

	vehicle::vehicle(int year)
		: m_year(year)
	{}

	int vehicle::year() const {
		return m_year;
	}

	product::product(double price_hrk)
		: m_price(price_hrk)
	{}

	double product::price() const {
		return m_price;
	}

	car::car(int year, double price_hrk, double tire_diameter_cm)
		: vehicle(year)
		, product(price_hrk)
		, m_tire(tire_diameter_cm)
	{}

	double car::tire_diameter() const {
		return m_tire.diameter();
	}
}