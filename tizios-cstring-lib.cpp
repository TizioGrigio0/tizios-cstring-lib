#include "tizios-cstring-lib.h"

// Basic access


// Basic calculations

// Counts the total length of a string (including '\0')
int CountCstringLength(const char* string) {
    int len = CountCstringLengthNoTerminator(string);
    return ++len; // Accounts for '\0'
}

// Counts the total length of a string (excluding '\0')
int CountCstringLengthNoTerminator(const char* string) {
    int len = 0;
    while (string[len] != '\0') { len++; } // Count each character
    return len;
}

// Functions

// Inverts all the content inside a string recursively.
// Input the size of the string that you want to invert (using the size including '\0' will also invert that.
void InvertCstring(char *string, const unsigned int& strLen, int invertFrom) {

    int cycleLength;
    if ( (strLen - invertFrom) % 2 == 0) cycleLength = (strLen - invertFrom)/2;
    else cycleLength = strLen/2 + 1;

    const int lastIndex = strLen - 1;

    for (int i=invertFrom; i<cycleLength; i++) {
        int invIndex = lastIndex - i;
        string[i] = string[i] ^ string[invIndex];
        string[invIndex] = string[i] ^ string[invIndex];
        string[i] = string[i] ^ string[invIndex];
    }

}

// Inverts all the content inside a string recursively.
// Input the size of the string that you want to invert (using the size including '\0' will also invert that.
void RecursiveInvertCstring(char *string, const int& strLen, int invertFrom) {

    if (strLen % 2 == 0 && strLen >= strLen/2) return;
    if (strLen % 2 == 1 && strLen >= strLen/2+1) return;

    const int lastIndex = strLen-1; // We need to work on the last index, not the total size of the string

    // Inverts the first and last characters based on the current iteration i
    char hold = string[invertFrom];
    string[invertFrom] = string[lastIndex-invertFrom];
    string[lastIndex-invertFrom] = hold;

    RecursiveInvertCstring(string, strLen, strLen+1);
}