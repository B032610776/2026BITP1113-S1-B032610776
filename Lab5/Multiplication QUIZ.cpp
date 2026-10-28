#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main () {
    int number1, number2, userAnswer, actualAnswer; // declare variables
    char choice; // declare variables
    do { // start repetition
        // create a random question
        srand(time(0)); // Initialise a random number generator
        // Assign random number within range 1 to 10 to the variable
        number1 = rand() % 10 + 1;
        number2 = rand() % 10 + 1;
    
        // display question and read the answer from user
        cout << "What is the answer of ";
        cout << number1 << " X " << number2 << "? : ";
        cin >> userAnswer;
    
        // compare answer
        actualAnswer = number1 * number2;
        if (userAnswer == actualAnswer)
        cout << "Congratulation\n";
        else
        cout << "The correct answer is\n " << actualAnswer;
        
        // Ask user to continue answering question
        cout << "Do you want to continue? (Y|N) : ";
        cin >> choice;
    } while (choice == 'Y'); // End repetition
    
        
    return 0;
}