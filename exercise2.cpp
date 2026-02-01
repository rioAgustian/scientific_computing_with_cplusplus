/* Exercise 2:
 * Write code that asks a user to enter teo integers from the keyboards
 * and then wrotes the product of these integers to the screen.*/

#include <iostream>
#include <string>

int main (int argc, char* argv[])
{
	double x, y, z;
	std::cout << "Enter x value: ";
	std::cin >> x;
	std::cout << "Enter y value: ";
	std::cin >> y;
	z = x * y;
	std::cout << "x * y = " << z << "\n";

	return 0;
}
