#include <iostream>
#include <cmath>
using namespace std;

int main() {
  double a, b, c, discriminant, d;
    
    cout << "Enter a : ";
    cin >> a;
    cout << "Enter b : ";
    cin >> b;
    cout << "Enter c : ";
    cin >> c;
    
    discriminant = pow(b, 2) - 4 * a * c; // b squared minus 4ac
    d = (-b + sqrt(discriminant)) / (2 * a); // positive square root only
    
    cout << "The value of d is " << d << endl;
    return 0;
}
