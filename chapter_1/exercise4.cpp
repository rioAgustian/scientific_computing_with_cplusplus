/* Exercise 4
 * Write code that declares four 2 x 2 matrices of doublre precision
 * floating point numbers, A, B, C, D, and assigns values to the entries
 * of A and B. Let C = A + B, and D = A * B. Extend your code so that it
 * calculates the entries of C and D, and then prints the entries of these
 * matrices to screen. */

#include <iostream>
#include <cmath>

int main(int argc, char* argv[])
{
	double A[2][2] = {{1, 2}, {3, 4}};
	double B[2][2] = {{5, 6}, {7, 8}};


	// Print the content of the matrix A
	std::cout << "Matrix A : " << "\n";
	for (int i = 0; i < 2; i++) {
		for (int j = 0; j < 2; j++) {
			std::cout << A[i][j] << " ";
		}
		std::cout << std::endl;
	}

        // Print the content of the matrix B
        std::cout << "\nMatrix B : " << "\n";
        for (int i = 0; i < 2; i++) {
                for (int j = 0; j < 2; j++) {
                        std::cout << B[i][j] << " ";
                }
                std::cout << std::endl;
        }

	// Calculation
	double C[2][2];
	double D;

	// Calculating the value of C
	for (int i=0; i < 2; i++) {
		for (int j=0; j < 2; j++) {
			C[i][j] = A[i][j] + B[i][j];
		}
	}

	// Calculating the value of D
	for (int i=0; i<2; i++) {
		for (int j=0; j < 2; j++){
			D += A[i][j] * B[i][j];
		}
	}

	// Print result C
        std::cout << "\nA + B : " << "\n";
        for (int i = 0; i < 2; i++) {
                for (int j = 0; j < 2; j++) {
                        std::cout << C[i][j] << " ";
                }
                std::cout << std::endl;
        }	
	std::cout << "\nA * B = " << D << std::endl; 

	return 0;
}	
