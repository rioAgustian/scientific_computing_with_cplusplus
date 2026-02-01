/* Exercise 3
 * Write code that declares two vectores as arrays of double precision 
 * floating point numbers of length 3 and assigns values to each of the 
 * entries. Extend this code so that it calculates the scalar (dot) 
 * product of these vectors and prints it to screen. Finally, extend the 
 * code so that it prints the Euclidian norm of both vectors to screen.*/

#include <iostream>
#include <cmath>

int main(int argc, char* argv[])
{
	// Initialization
	double array1[3] = {5.0, 1.0, 2.0};
	double array2[3] = {5.0, 1.0, 2.0};
	double result = 0.0;

	// Printing
	std::cout << "Array 1 : ";
	for (double i : array1) {
		std::cout << i << " "; 
	}
	
	std::cout << "\nArray 2 : ";
	for (double i :array2) {
		std::cout << i << " "; }
	
	// Calcuting dot product
	for (int i = 0; i < 3; i++) {
		result += array1[i] * array2[i];
	}

	// Result printing 
	std::cout << "\nThe result of fot product: " << result << std::endl;
	std::cout << "\n";

	// Euclidian norm of array 1
	double sum1 = 0;
	double sum2 = 0;
	for (int i = 0; i < 3; i++) {

	return 0;
}
