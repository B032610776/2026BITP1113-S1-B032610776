#include <iostream>
using namespace std;

int main() {
    int multiplier , product , multiplicand; // declare variable
    cout << "Set the maximum multiplier : ";
    cin >> multiplier;
    cout << "Set the maximum multiplicand : ";
    cin >> multiplicand;
    
    // display time table title
    cout << "\n---------------------------\n";
    cout << multiplicand << " Time Table\n";
    cout << "\n---------------------------\n";
    // calculate the product and display the times table
    for (int count =1; count <= multiplier; count++) {
        product = count * multiplicand;
        cout << count << " X " << multiplicand << " = " << product << endl;
    }
    return 0;
}