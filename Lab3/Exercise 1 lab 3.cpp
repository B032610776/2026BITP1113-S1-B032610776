#include <iostream>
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
    
    cout << " A " << length << " X " << width << " pan can hold ";
    cout << panArea << " small " << cakeType;
    cout << " or " << bigSlice << " large " << cakeType << endl;
    cout << "The price for a pan of small " << cakeType << " is RM " << smallPrice;
    cout << "InThe price for a pan of big " << cakeType << " is RM " << bigPrice;
    cout << endl << endl;
    return 0;
}
