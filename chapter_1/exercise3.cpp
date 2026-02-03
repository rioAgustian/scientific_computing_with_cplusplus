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
	double array2[3] = {2.0, 1.0, 5.0};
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
	std::cout << "\nThe result of dot product: " << result << std::endl;
	std::cout << "\n";

	// Euclidian norm of array 1
	double sum1 = 0;
	double sum2 = 0;
	for (int i = 0; i < 3; i++) {
		sum1 += array1[i] * array1[i];
		sum2 += array2[i] * array2[i];
	}

	double norm1 = sqrt(sum1);
	double norm2 = sqrt(sum2);

	// Result of the Euclidian norm
	std::cout << "Norm of array 1 : " << norm1 << std::endl;
	std::cout << "Norm of array 2 : " << norm2 << std::endl;

	return 0;
}
