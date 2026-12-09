#include <iostream>
using namespace std;

const int BUS = 3, DAY = 7; // Initialize array size declarators
int menuOperation(); // function prototype
int menuBus(string b[]); // function prototype
int menuDay(string d[]); // function prototype
void viewBusDay(int p); // function prototype
void viewBus(int vB[], string vDay[]); // function prototype
void viewAll(int vA[][DAY], string bA[], string dA[]); // function prototype

int main() 
{
	int operation, plateNo, day; // declare the variable
	// initialize buses plate number
	string busList[BUS] = { "MAW 4572", "WJV 441", "MBV 6560" };
	// initialize days in a week
	string dayList[DAY] = { "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday" };
	// initialize number of passengers
	int passenger[BUS][DAY] = { { 40, 35, 37, 32, 44, 44, 44 },
								{ 44, 35, 30, 32, 44, 37, 35 },
								{ 40, 40, 40, 40, 40, 40, 40 } };
	do
	{
		operation = menuOperation(); // chose the operation for the array
		if (operation == 1)
		{
			// function call: passing the whole 1-D array
			plateNo = menuBus(busList); // get the bus plate number
			// function call: passing the whole 1-D array
			day = menuDay(dayList); // get the day 
			// function call: passing individual element of 2-D array
			viewBusDay(passenger[plateNo][day]);
		}
		else if (operation == 2)
		{
			plateNo = menuBus(busList); // choose the bus
			// function call: passing a row of 2-D, whole 1-D array
			viewBus(passenger[plateNo], dayList);
		}
		else if (operation == 3)
		{
			// function call: passing the whole array
			viewAll(passenger, busList, dayList);
		}
		else
			cout << "Program terminated";
	} while (operation >= 1 && operation <= 3); 
	return 0;
}

// function definition: choose which data to display
int menuOperation() // function definition
{
	int choice; 
	cout << "LIST OF REPORTS\n";
	cout << "1. View number of passenger according to bus and day selected\n";
	cout << "2. View number of passenger according to bus only\n";
	cout << "3. View all data\n";
	cout << "Press any other key to exit the program\n";
	cout << "Your choice: ";
	cin >> choice;
	return choice;
}

// function definition: to display list of bus plate numbers
// and let the user choose the bus plat number
int menuBus(string b[])
{
	int choice;
	do
	{
		cout << "\nLIST OF BUS PLATE NUMBERS\n";
		// display plate number. output element-by-element 
		for (int i = 0; i < BUS; i++)
		{
			cout << i + 1 << ". " << b[i] << endl;
		}
		cout << "Choose the bus: ";
		cin >> choice;
		if (choice < 1 || choice > 3)
			cout << "Invalid choice. Please try again.";
	} while (choice < 1 || choice > 3); // loop if invalid input
	return choice - 1; // return the subscript of element
}

// function definition: to display list of days in a week
// and let the user choose the day
int menuDay(string d[])
{
	int choice;
	do
	{
		cout << "\nLIST OF DAYS IN A WEEK\n";
		// display days in a week. output element-by-element
		for (int i = 0; i < DAY; i++)
		{
			cout << i + 1 << ". " << d[i] << endl;
		}
		cout << "Choose the day: ";
		cin >> choice;
		if (choice < 1 || choice > 7)
			cout << "Invalid choice. Please try again.";
	} while (choice < 1 || choice > 7); // loop if invalid input
	return choice - 1; // return the subscript of element
}

// function definition: to display the number of passengers
// for a particular bus and day
void viewBusDay(int p)
{
	cout << "The number of passengers is   " << p << "  passenger. \n\n";
}

// function definition: to display the number of passengers
// for a particular bus 
void viewBus(int vB[], string vDay[])
{
	cout << "Number of Passenger in a Week.\n";
	for (int i = 0; i < DAY; i++)
		cout << vDay[i] << ": " << vB[i] << " passenger\n";
	cout << endl;
}

// function definition: to display the number of passengers
// for all buses in a week
void viewAll(int vA[][DAY], string bA[], string dA[])
{
	cout << "Number of Passenger: Bus X Day\n";
	for (int i = 0; i < BUS; i++)
	{
		cout << "Plate Number " << bA[i] << endl; // display bus plate number
		for (int j = 0; j < DAY; j++)
		{
			// display the number of passengers 
			cout << dA[j] << ": " << vA[i][j] << " passenger\n";
		}
		cout << endl;
	}
	cout << endl;
}