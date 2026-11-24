#include <iostream>
using namespace std;

int getInput(int&);
bool isLeap(int year);
void computeWorkDay(bool, int, int);

int main() {
    int year, holiday;
    bool status;
    year = getInput(holiday);
    status = isLeap(year);
    computeWorkDay(status, year, holiday);
    return 0;
}

int getInput(int& numberOfHoliday) {
    int year;
    cout << "Enter year: ";
    cin >> year;
    cout << "Enter number of national holiday: ";
    cin >> numberOfHoliday;
    return year;
}


bool isLeap(int year) {
    bool status;
    if (year % 4 == 0)
        status = true;
    else
        status = false;
    return status;
}

void computeWorkDay(bool status, int year, int holiday) {
    cout << "Working days for " << year << " is ";
    if (status == true)
        cout << 366 - 52 * 2 - holiday;
    else 
        cout << 365 - 52 * 2 - holiday;
    cout << endl;
    return;
}