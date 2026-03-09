#include <iostream>

extern const double g_pi{ 3.14 };

double getRadius() 
{
	std::cout << "Please enter the radius:";
	double radius{ 0 };
	std::cin >> radius;

	return radius;
}

double circumference(double pi, double radius)
{
	return 2 * pi * radius;
}