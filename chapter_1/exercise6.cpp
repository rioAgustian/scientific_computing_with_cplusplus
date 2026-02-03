/* Exercise 6
 * I want to record the number of cars that drive past my house each day for
 * five consecutive days, and calculate the averahe of these numbers. 
 * Create an integer array to store these five numbers, and then write code
 * to calculate the average of these numbers. Execute your code using
 * the sample data, 34, 58, 57, 32, 43. Verify that you get the correct 
 * answer of 44.8. */

#include <iostream>
#include <iterator>

using namespace std;

int main(int argc, char* argv[])
{
	// Initialization
	int NumCars[5];

	// Input data
	int Num;
	for (int i=0; i<5; i++) {
	cout << "Input the data number " << i+1 << " : "; 
		cin >> Num;
		NumCars[i] = Num;
	}

	// Print input
	cout << "\nNumber of the cars: \n";
	for (int i : NumCars) {
		cout << i << " ";
	}
	cout << "\n";

	// Calculating average
	int Total=0;
	double Average;
	for (int i : NumCars){
		Total += i;
	}

	Average = ((double)(Total)) / ((double)size(NumCars));

	// Print the result
	cout << "\nThe average number of the cars = " << Average << endl;

	return 0;
}

