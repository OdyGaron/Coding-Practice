#include <iostream>

extern const double g_pi;
double getRadius();
double circumference(double pi, double radius);

int main(){

	double radius{ getRadius() };

	std::cout << "If the radius is " << radius << ", then the circumeference is " 
		<< circumference(g_pi, radius) << '\n';

	return 0;
}