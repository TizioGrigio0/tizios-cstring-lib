#include <iostream>
#include "tizios-cstring-lib.h"

using namespace std;

int main(int argc, char* argv[]) {

	// Counts the length of the given input
	int stringLength = 0;

	for (int i=0; i<argc; i++) {
		// Counts the length of a single argument passed (including '\0')
		stringLength += CountCstringLengthNoTerminator(argv[i]);
	}
	stringLength += argc;

	cout << stringLength << endl;

	// Initialized the space in which to put inverted one
	char inverted[stringLength];
	int k = 0;

	for (int i=0; i<argc; i++) {

		int j = 0;
		while (argv[i][j] != '\0') {
			inverted[k] = argv[i][j];
			j++;
			k++;
		}

		if (i < argc-1) {
			inverted[k] = ' ';
			k++;
		}
	} // for i closure

	inverted[k] = '\0';

	cout << "Original string: " << endl << inverted << endl;

	InvertCstring(inverted, stringLength-1);

	cout << "Inverted string: " << endl << inverted << endl;
	return 0;
}
