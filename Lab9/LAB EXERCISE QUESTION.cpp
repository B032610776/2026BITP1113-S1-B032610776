#include <iostream>
using namespace std;

const int GRADES = 5;

int main() {
	int student[GRADES];
	char grade = 'A';

	for (int i = 0; i < GRADES; i++) {
		cout << "Enter number of grade" << grade << " students: ";
		cin >> student[i];
		grade++;
	}
	cout << "\n-------GRAPH: NUMBER OF STUDENTS BASED ON GRADE-------\n";
	grade = 'A';
	for (int i = 0; i < GRADES; i++) {
		cout << "Grade" << grade << "|";
		for (int j = 0; j < student[i]; j++) {
			cout << "*";
		}
		cout << " " << student[i] << endl;
		grade++;
	}
	return 0;
}