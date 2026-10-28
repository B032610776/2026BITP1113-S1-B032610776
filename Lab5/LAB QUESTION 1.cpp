#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int number1, number2, userAnswer, actualAnswer;
    char choice;

    srand(time(0));

    do {
        number1 = rand() % 10 + 1;
        number2 = rand() % 10 + 1;
        actualAnswer = number1 * number2;

        int count = 0;

        do {
            cout << "What is the answer of ";
            cout << number1 << " X " << number2 << "? : ";
            cin >> userAnswer;

            if (userAnswer == actualAnswer)
                cout << "Congratulation";
            else {
                cout << "That's not the answer.\n";
                count++;
            }
        } while (userAnswer != actualAnswer && count < 2);

        if (count == 2)
            cout << "The correct answer is " << actualAnswer;

        cout << "\nDo you want to continue? (Y|N) : ";
        cin >> choice;
        cout << endl;
    } while (choice == 'Y');

    return 0;
}
