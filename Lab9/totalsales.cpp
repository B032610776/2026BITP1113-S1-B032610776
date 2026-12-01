#include <iostream>
#include <string>
using namespace std;	

// declare the size declaration for array as constant
const int PERSON = 3, MONTH = 4;

int main()
{
	// create parallel arrays
	// to link the salesperson name and their sales
	// subscript 0 for 1D and row 0 for 2D represents the first salesperson
	// 2nd salesperson: subscript 1 & row 1
	// 3rd salesperson: subscript 2 & row 2
	// columns of 2D array represent the months
	string name[PERSON]; // declare 1D array. store salesperson name
	int sales[PERSON][MONTH]; // declare 2D array. store salesperson sales
	int total; // declare variable to store total sales 

	// Input elements for name and sales arrays
	for (int row = 0; row < PERSON; row++) {
		cout << "Salesperson Name: ";
		getline(cin, name[row]); //receive name
		for (int col = 0; col < MONTH; col++) {
			cout << "Sales Month " << col + 1 << ": ";
			cin >> sales[row][col]; //receive sales
		}
		cout << endl;
		// to clear one or more characters from the input buffer
		cin.ignore();
	}
	// calculate and display total sales for each salesperson
	cout << "-----------------SUMMARY----------------\n";
	for (int row = 0; row < PERSON; row++) {
		cout << "Total sales (" << name[row] << ") is "; // display name
		int total = 0; // set total to zero for each salesperson
		for (int col = 0; col < MONTH; col++) {
		total += sales[row][col]; // calculate the total sales
		}
		cout << total << endl; // display total sales
	}
	return 0;
}
