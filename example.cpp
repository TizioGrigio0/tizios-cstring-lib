#include <iostream>
#include "tizios-cstring-lib.h"

using namespace std;

int main(int argc, char* argv[]) {

	if (argc <= 1) {
		cout << "No input provided." << endl;
		return 1;
	}

	// Counts the length of the given input
	int stringLength = 0;

	for (int i=1; i<argc; i++) {
		// Counts the length of a single argument passed (including '\0')
		stringLength += CstringLengthNoTerminator(argv[i]);
	}
	stringLength += argc-1;

	cout << "String length: " << stringLength << endl;

	// Initialized the space in which to put inverted one
	char* string = new char[stringLength];
	int k = 0;

	for (int i=1; i<argc; i++) {

		int j = 0;
		while (argv[i][j] != '\0') {
			string[k] = argv[i][j];
			j++;
			k++;
		}

		if (i < argc-1) {
			string[k] = ' ';
			k++;
		}
	} // for i closure

	string[k] = '\0';

	cout << "Original string: " << endl << string << endl;

	// EXAMPLE: Inverts a string in various ways
	cout << endl;
	char* inverted = CloneCstring(string, stringLength);
	InvertCstring(inverted, stringLength-1, 0);
	cout << "Inverted string: " << endl << inverted << endl;
	delete[] inverted;

	cout << endl;
	inverted = CloneCstring(string, stringLength);
	InvertCstring(inverted, stringLength-1, 3);
	cout << "Inverted string (starting from 3 to the end): " << endl << inverted << endl;
	delete[] inverted;

	cout << endl;
	inverted = CloneCstring(string, stringLength);
	InvertCstring(inverted, stringLength-6, 2);
	cout << "Inverted string (starting from 2 to strLen-5): " << endl << inverted << endl;
	delete[] inverted;

	// EXAMPLE: Gives detailed information about the string
	cout << endl;
	cout << "Uppercase letters: " << CstringUppercaseCounter(string) << endl;
	cout << "Lowercase letters: " << CstringLowercaseCounter(string) << endl;
	cout << "Letters letters: " << CstringLetterCounter(string) << endl;
	cout << "Alphanumeric characters: " << CstringAlphanumericCharCounter(string) << endl;
	cout << "Digits: " << CstringDigitsCounter(string) << endl;
	cout << "Words: " << CstringWordCounter(string) << endl;
	cout << "Alphanumeric words: " << CstringAlphanumericWordCounter(string) << endl;

	// EXAMPLE: Makes all the words first letters uppercase and tells you how many were updated
	cout << endl;
	char* allFirstUppercase = CloneCstring(string, stringLength);
	unsigned int updates = CstringWordsToUppercase(allFirstUppercase);
	cout << "CstringWordsToUppercase(): " << endl;
	cout << allFirstUppercase << endl;
	cout << "Updated characters: " << updates << endl;
	delete[] allFirstUppercase;

	// EXAMPLE: Makes all the letters lowercase and tells you how many were updated
	cout << endl;
	char* allLowercase = CloneCstring(string, stringLength);
	updates = CstringAllToLowercase(allLowercase);
	cout << "CstringAllToLowercase(): " << endl;
	cout << allLowercase << endl;
	cout << "Updated characters: " << updates << endl;
	delete[] allLowercase;

	delete[] string;
	return 0;
}
