#include <iostream>
using namespace std;

int main() {
    double length; // declare variable
    int type;
    cout << "Enter the rejected length (cm) : "; // instruction to user
    cin >> length; // read input
    if (length > 0) { // input validation
        if (length <= 30) // selection; 1st choice
            cout << "Approved to export.\n";
        else if (length > 30 && length <= 50) // selection; 2nd choice
            cout << "Repair material.\n";
        else if (length > 50 && length <= 70) // selection; 3rd choice
            cout << "Open selling.\n";
        else // selection; last choice
            cout << "Recycle to community.\n";
    }
    else // message if invalid input
        cout << "Invalid length.\n";

    return 0;
}

