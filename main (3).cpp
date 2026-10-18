#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string cakeType; // define variable
    int length, width, panArea, bigSlice; // define variable
    double smallPrice, bigPrice; // declare variable
    cout << "Enter cake type : ";
    getline(cin, cakeType);
    cout << "Enter length of pan : ";
    cin >> length;
    cout << "Enter width of pan : ";
    cin >> width;
    
    panArea = length * width; // compute pan pan area
    bigSlice = panArea / 4; // compute number of big slices
    smallPrice = panArea * 0.5; // compute price for small slices
    bigPrice = bigSlice * 0.9; // compute price for big slice
    
    cout << "\n-----------------------------------------------" << endl;
    cout << "\t\tSummary\n\tCake Type : " << cakeType << endl;
    cout << "\tPan Dimension : " << length << " X " << width << endl;
    cout << "-------------------------------------------------" << endl;
    cout << setw(12) << "Type" << setw(20) << "Number of Slices" << setw(10) << "Price" << endl;
    cout << "-------------------------------------------------" << endl;
    cout << setw(12) << left << "Small Slice";
    cout << setw(20) << right << panArea;
    cout << setw(10) << "RM " << showpoint << smallPrice << endl;
    cout << setw(12) << left << "Big Slice";
    cout << setw(20) << right << bigSlice;
    cout << setw(10) << "RM " << showpoint << bigPrice << endl;
    return 0;
}