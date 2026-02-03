/* Exercise 5
 * Write code that invites the user to input separately strings that store
 * their given name and their family name. Print te user's full name 
 * to screen. */

#include <iostream>
using namespace std;

int main(int argc, char* argv[])
{
	string GivenName, FamilyName;
	// Given name
	cout << "Given name : ";
	cin >> GivenName;
	
	// Family name
	cout << "Family name : ";
	cin >> FamilyName;
	
	// Full name
	string FullName;
	FullName = GivenName + " " + FamilyName;
	cout << FullName << endl;
	return 0;
}

