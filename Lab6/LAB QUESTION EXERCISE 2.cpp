#include <iostream>
using namespace std;

void displayHeader();                           
int getScore();                                  
char findGrade(double average);                  
void displayResult(double average, char grade);  

int main() {
    const int TOTAL_SCORES = 5;
    int score, total = 0;
    double average;
    char grade;

    displayHeader();

    for (int i = 0; i < TOTAL_SCORES; i++) {
        score = getScore();
        total += score;
    }

    average = static_cast<double>(total) / TOTAL_SCORES;
    grade = findGrade(average);
    displayResult(average, grade);
    return 0;
}

void displayHeader() {
    cout << "Find Average for 5 Scores" << endl;
    cout << "------------------------------" << endl;
    cout << "------------------------------" << endl;
    return;
}

int getScore() {
    int score;
    cout << "Enter score: ";
    cin >> score;
    while (score < 0 || score > 100) {
        cout << "!!! INVALID SCORE" << endl;
        cout << "Enter score: ";
        cin >> score;
    }
    return score;
}

char findGrade(double average) {
    char grade;
    if (average >= 80)
        grade = 'A';
    else if (average >= 65)
        grade = 'B';
    else if (average >= 50)
        grade = 'C';
    else if (average >= 40)
        grade = 'D';
    else
        grade = 'F';
    return grade;
}

void displayResult(double average, char grade) {
    cout << "The average score is " << average << endl;
    cout << "The average grade is " << grade << endl;
    cout << "------------------------------" << endl;
    cout << "------------------------------" << endl;
    return;
}