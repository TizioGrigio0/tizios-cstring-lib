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
	char* inverted = CloneCstring(string, stringLength);
	InvertCstring(inverted, stringLength-1, 0);
	cout << "Inverted string: " << endl << inverted << endl;
	delete[] inverted;

	inverted = CloneCstring(string, stringLength);
	InvertCstring(inverted, stringLength-1, 3);
	cout << "Inverted string (starting from 3 to the end): " << endl << inverted << endl;
	delete[] inverted;

	inverted = CloneCstring(string, stringLength);
	InvertCstring(inverted, stringLength-6, 2);
	cout << "Inverted string (starting from 2 to strLen-5): " << endl << inverted << endl;
	delete[] inverted;


	// EXAMPLE:

	delete[] string;
	return 0;
}
