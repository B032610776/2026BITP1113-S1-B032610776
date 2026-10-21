#include <iostream>
using namespace std;

int main() {
    double length;
    int type;
    cout << "Enter the rejected length (cm) : ";
    cin >> length;

    // a) find the type of material based on Table 1
    if (length <= 0)
        type = 0; // invalid
    else if (length <= 30)
        type = 1;
    else if (length > 30 && length <= 50)
        type = 2;
    else if (length > 50 && length <= 70)
        type = 3;
    else
        type = 4;

    // b) display the output based on the type
    switch (type) {
    case 1:
        cout << "Type 1\n";
        cout << "Approved to export.\n";
        break;
    case 2:
        cout << "Type 2\n";
        cout << "Repair material.\n";
        break;
    case 3:
        cout << "Type 3\n";
        cout << "Open selling.\n";
        break;
    case 4:
        cout << "Type 4\n";
        cout << "Recycle to community.\n";
        break;
    default:
        cout << "Invalid length.\n";
    }

    return 0;
}
