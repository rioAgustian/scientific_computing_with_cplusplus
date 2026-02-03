/* Exercise 7
 * Investigate the use of the compiler error warning flags discuessed in 
 * Section 1.3.3. For example: (i) decalre an integer as a constant variable
 * and then attempt to change this value in the code; and (ii) attempt to
 * set an integer variable to the value 3.2. */

#include <iostream>
using namespace std;

int main (int argc, char* argv[]) {
	// i. Change the constant value
	const int Capacity = 10;
	Capacity += 1;

	// ii. Set interger as 3.2
	int Measured = 3.2;

	return 0;
}
