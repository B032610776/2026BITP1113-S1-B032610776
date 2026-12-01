#include <iostream>
#include <cstring>
using namespace std;

int main()
{
	char word[10]; // declare character array to store the word (input)
	char reverse[10]; // declare character array to store the reverse word
	int length; // declare variable to store the array length of the word
	cout << "Enter a word: ";
	cin >> word; // input word
	// find the length pf word
	length = strlen(word);
	// change the word to upper case
	for (int i = 0; i < length; i++) {
		// update the element to upper case
		word[i] = static_cast<char>(toupper(word[i]));
	}

	// copy the word in reverse manner
	// start read the word from the last to the first character
	// start store the reverse word from subscript 0
	for (int fwd = length - 1, bwd = 0; fwd >= 0; fwd--, bwd++) {
		reverse[bwd] = word[fwd];
	}

	// compare both word and reverse arrays (character by character)
	for (int i = 0; i < length; i++) {
		// if both elements of the same subscript arenot identical
		if (word[i] != reverse[i]) {
			cout << "This is a regular word\n"; // display the result
			break; // exit the loop
			return 0;
		}
		// if comparison reach the last subscript
		// this code only executed if both elements are identical
		if (i == length - 1)
		cout << "This is a palindrome word\n"; // display the result
	}
	return 0;
}