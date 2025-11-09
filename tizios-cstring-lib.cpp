#include "tizios-cstring-lib.h"

// Basic access

// Clones a string up until '\0'
// Caller must ensure that '\0' is present at the end of the string they want to clone
// Called must free the clone to avoid memory leaks.
char* CloneCstring(const char* string) {
    return CloneCstring(string, CstringLength(string));
}

// Clones a string up to a given length
// Caller must ensure that the given length is not larger than the string they want to clone
// Caller must free the clone to avoid memory leaks.
// REMINDER: if '\0' isn't present in the string you are trying to clone, it will not be present in the clone of that string.
char* CloneCstring(const char* string, const unsigned int& strLen) {
    if (strLen == 0) return nullptr;

    char* clonedString = new char[strLen];
    for (unsigned int i=0; i<strLen; i++) { clonedString[i] = string[i]; }

    return clonedString;
}

// Copies one string into the destination, up until '\0'
// Caller must ensure that '\0' is present at the end of the string they want to copy
// Caller must ensure that the destination string is big enough to contain the copied string
void CopyCstring(const char* string, char* destinationString) {
    return CopyCstring(string, destinationString, CstringLength(string));
}

// Copies one string into the destination, up until the given length
// Caller must ensure that the given length is not larger than the string they want to copy
// Caller must ensure that the destination string is big enough to contain the copied string
void CopyCstring(const char* string, char* destinationString, const unsigned int& strLen) {
    if (string == nullptr) return;
    if (destinationString == nullptr) return;
    if (strLen == 0) return;

    for (unsigned int i=0; i<strLen; i++) { destinationString[i] = string[i]; }
}

// Basic calculations

// Counts the total length of a string (including '\0')
int CstringLength(const char* string) {
    int len = CstringLengthNoTerminator(string);
    return ++len; // Accounts for '\0'
}

// Counts the total length of a string (excluding '\0')
int CstringLengthNoTerminator(const char* string) {
    int len = 0;
    while (string[len] != '\0') { len++; } // Count each character
    return len;
}

// Functions

// Inverts all the content inside a string.
// Input the size of the string that you want to invert (using the size including '\0' will also invert that)
// Giving invalid inputs will make this function act as a no-op
void InvertCstring(char *string, const unsigned int& strLen, unsigned int invertFrom) {

    if (string == nullptr) return;
    if (invertFrom >= strLen) return;
    if (strLen <= 1) return;

    unsigned int lastIndex = strLen - 1; // Makes the given length into the last index

    while (invertFrom < lastIndex) {
        const char hold = string[invertFrom];
        string[invertFrom] = string[lastIndex];
        string[lastIndex] = hold;
        invertFrom++;
        lastIndex--;
    }

}

// TODO Update so it supports invertFrom
// Inverts all the content inside a string recursively.
// Input the size of the string that you want to invert (using the size including '\0' will also invert that)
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

// Word management

// Counts the words inside a string until '\0'
// Caller must ensure that '\0' is present at the end of the string
// Returns 0 when possible if something goes wrong
unsigned int CstringWordCounter(const char* string) {
    return CstringWordCounter(string, CstringLength(string));
}
// Counts the words inside a string up to a specified length
// Caller must ensure that the given length is equal or less to the string's length
// Returns 0 when possible if something goes wrong
unsigned int CstringWordCounter(const char* string, const unsigned int& strLen) {
    if (string == nullptr) return 0;
    if (strLen == 0) return 0;

    unsigned int counter = 0;

    // Counts the first word
    if ( IsLetter(string[0]) ) counter ++;

    // Count subsequent words
    for (unsigned int i=1; i<strLen; i++) {
        if ( !IsLetter(string[i-1]) && IsLetter(string[i]) ) {
            counter++;
        } // if closure
    } // for closure

    return counter;
}

// Counts the "alphanumeric words" inside a string until '\0'
// Caller must ensure that '\0' is present at the end of the string
// Returns 0 when possible if something goes wrong
unsigned int CstringAlphanumericWordCounter(const char* string) {
    return CstringAlphanumericWordCounter(string, CstringLength(string));
}

// Counts the "alphanumeric words" inside a string up to a specified length
// Caller must ensure that the given length is equal or less to the string's length
// Returns 0 when possible if something goes wrong
unsigned int CstringAlphanumericWordCounter(const char* string, const unsigned int& strLen) {
    if (string == nullptr) return 0;
    if (strLen == 0) return 0;

    unsigned int counter = 0;

    // Counts the first word
    if ( IsAlphanumeric(string[0]) ) {
        counter ++;
    }

    // Count subsequent words
    for (unsigned int i=1; i<strLen; i++) {
        if ( !IsAlphanumeric(string[i-1]) && IsAlphanumeric(string[i]) ) {
            counter++;
        } // if closure
    } // for closure

    return counter;
}

// Counts the uppercase letters inside a string until '\0'
// Caller must ensure that '\0' is present at the end of the string
// Returns 0 when possible if something goes wrong
unsigned int CstringUppercaseCounter(const char* string) {
    if (string == nullptr) return 0;

    unsigned int counter = 0;

    unsigned int i = 0;
    while (string[i] != '\0') {
        if ( IsUppercase(string[i]) ) counter++;
        i++;
    }

    return counter;
}

// Counts the uppercase letters inside a string up to a specified length
// Caller must ensure that the given length is equal or less to the string's length
// Returns 0 when possible if something goes wrong
unsigned int CstringUppercaseCounter(const char* string, const unsigned int& strLen) {
    if (string == nullptr) return 0;
    if (strLen == 0) return 0;

    unsigned int counter = 0;

    for (unsigned int i=0; i<strLen; i++) {
        if ( IsUppercase(string[i]) ) counter++;
    }
    return counter;
}

// Counts the lowercase letters inside a string until '\0'
// Caller must ensure that '\0' is present at the end of the string
// Returns 0 when possible if something goes wrong
unsigned int CstringLowercaseCounter(const char* string) {
    if (string == nullptr) return 0;

    unsigned int counter = 0;

    unsigned int i = 0;
    while (string[i] != '\0') {
        if ( IsLowercase(string[i]) ) counter++;
        i++;
    }

    return counter;
}

// Counts the lowercase letters inside a string up to a specified length
// Caller must ensure that the given length is equal or less to the string's length
// Returns 0 when possible if something goes wrong
unsigned int CstringLowercaseCounter(const char* string, const unsigned int& strLen) {
    if (string == nullptr) return 0;
    if (strLen == 0) return 0;

    unsigned int counter = 0;

    for (unsigned int i=0; i<strLen; i++) {
        if ( IsLowercase(string[i]) ) counter++;
    }
    return counter;
}

// Counts the letters inside a string until '\0'
// Caller must ensure that '\0' is present at the end of the string
// Returns 0 when possible if something goes wrong
unsigned int CstringLetterCounter(const char* string) {
    if (string == nullptr) return 0;

    unsigned int counter = 0;

    unsigned int i = 0;
    while (string[i] != '\0') {
        if ( IsLetter(string[i]) ) counter++;
        i++;
    }

    return counter;
}

// Counts the letters inside a string up to a specified length
// Caller must ensure that the given length is equal or less to the string's length
// Returns 0 when possible if something goes wrong
unsigned int CstringLetterCounter(const char* string, const unsigned int& strLen) {
    if (string == nullptr) return 0;
    if (strLen == 0) return 0;

    unsigned int counter = 0;

    for (unsigned int i=0; i<strLen; i++) {
        if ( IsLetter(string[i]) ) counter++;
    }
    return counter;
}

// Counts the alphanumeric characters inside a string until '\0'
// Caller must ensure that '\0' is present at the end of the string
// Returns 0 when possible if something goes wrong
unsigned int CstringAlphanumericCharCounter(const char* string) {
    if (string == nullptr) return 0;

    unsigned int counter = 0;

    unsigned int i = 0;
    while (string[i] != '\0') {
        if ( IsAlphanumeric(string[i]) ) counter++;
        i++;
    }

    return counter;
}

// Counts the alphanumeric characters inside a string up to a specified length
// Caller must ensure that the given length is equal or less to the string's length
// Returns 0 when possible if something goes wrong
unsigned int CstringAlphanumericCharCounter(const char* string, const unsigned int& strLen) {
    if (string == nullptr) return 0;
    if (strLen == 0) return 0;

    unsigned int counter = 0;

    for (unsigned int i=0; i<strLen; i++) {
        if ( IsAlphanumeric(string[i]) ) counter++;
    }
    return counter;
}

// Counts the digits inside a string until '\0'
// Caller must ensure that '\0' is present at the end of the string
// Returns 0 when possible if something goes wrong
unsigned int CstringDigitsCounter(const char* string) {
    if (string == nullptr) return 0;

    unsigned int counter = 0;

    unsigned int i = 0;
    while (string[i] != '\0') {
        if ( IsDigit(string[i]) ) counter++;
        i++;
    }

    return counter;
}

// Counts the digits inside a string up to a specified length
// Caller must ensure that the given length is equal or less to the string's length
// Returns 0 when possible if something goes wrong
unsigned int CstringDigitsCounter(const char* string, const unsigned int& strLen) {
    if (string == nullptr) return 0;
    if (strLen == 0) return 0;

    unsigned int counter = 0;

    for (unsigned int i=0; i<strLen; i++) {
        if ( IsDigit(string[i]) ) counter++;
    }
    return counter;
}

// Makes the first letter of all the words in the string uppercase until '\0'
// Caller must ensure that '\0' is present at the end of the string
// Returns 0 when possible if something goes wrong
// Returns the amount of changed letters if it succeeds
unsigned int CstringWordsToUppercase(char* string) {
    return CstringWordsToUppercase(string, CstringLength(string));
}

// Makes the first letter of all the words in the string uppercase up to a specified length
// Caller must ensure that the given length is equal or less to the string's length
// Returns 0 when possible if something goes wrong
// Returns the amount of changed letters if it succeeds
unsigned int CstringWordsToUppercase(char* string, const unsigned int& strLen) {
    if (string == nullptr) return 0;
    if (strLen == 0) return 0;

    unsigned int counter = 0;

    // Also processes the first word
    if ( IsLowercase(string[0]) ) {
        string[0] -= 32;
        counter++;
    }

    // Count subsequent words
    for (unsigned int i=1; i<strLen; i++) {
        if ( !IsLetter(string[i-1]) && IsLowercase(string[i]) ) {
            string[i] -= 32;
            counter++;
        } // if closure
    } // for closure

    return counter;
}

// Makes the first letter of all the words in the string lowercase until '\0'
// Caller must ensure that '\0' is present at the end of the string
// Returns 0 when possible if something goes wrong
// Returns the amount of changed letters if it succeeds
unsigned int CstringWordsToLowercase(char* string) {
    return CstringWordsToLowercase(string, CstringLength(string));
}

// Makes the first letter of all the words in the string lowercase up to a specified length
// Caller must ensure that the given length is equal or less to the string's length
// Returns 0 when possible if something goes wrong
// Returns the amount of changed letters if it succeeds
unsigned int CstringWordsToLowercase(char* string, const unsigned int& strLen) {
    if (string == nullptr) return 0;
    if (strLen == 0) return 0;

    unsigned int counter = 0;

    // Also processes the first word
    if ( IsUppercase(string[0]) ) {
        string[0] += 32;
        counter++;
    }

    // Count subsequent words
    for (unsigned int i=1; i<strLen; i++) {
        if ( !IsLetter(string[i-1]) && IsUppercase(string[i]) ) {
            string[i] += 32;
            counter++;
        } // if closure
    } // for closure

    return counter;
}

// Makes every letter in the string uppercase up to '\0'
// Caller must ensure that '\0' is present at the end of the string
// Returns 0 when possible if something goes wrong
// Returns the amount of changed letters if it succeeds
unsigned int CstringAllToUppercase(char* string) {
    if (string == nullptr) return 0;

    unsigned int counter = 0;
    unsigned int i = 0;
    while (string[i] != '\0') {
        if (IsLowercase(string[i])) {
            string[i] -= 32;
            counter++;
        }
        i++;
    }

    return counter;
}

// Makes every letter in the string uppercase up to a specified length
// Caller must ensure that the given length is equal or less to the string's length
// Returns 0 when possible if something goes wrong
// Returns the amount of changed letters if it succeeds
unsigned int CstringAllToUppercase(char* string, const unsigned int& strLen) {
    if (string == nullptr) return 0;

    unsigned int counter = 0;

    for (unsigned int i=0; i<strLen; i++) {
        if (IsLowercase(string[i])) {
            string[i] -= 32;
            counter++;
        }
    }

    return counter;
}

// Makes every letter in the string lowercase up to '\0'
// Caller must ensure that '\0' is present at the end of the string
// Returns 0 when possible if something goes wrong
// Returns the amount of changed letters if it succeeds
unsigned int CstringAllToLowercase(char* string) {
    if (string == nullptr) return 0;

    unsigned int counter = 0;
    unsigned int i = 0;
    while (string[i] != '\0') {
        if (IsUppercase(string[i])) {
            string[i] += 32;
            counter++;
        }
        i++;
    }

    return counter;
}

// Makes every letter in the string lowercase up to a specified length
// Caller must ensure that the given length is equal or less to the string's length
// Returns 0 when possible if something goes wrong
// Returns the amount of changed letters if it succeeds
unsigned int CstringAllToLowercase(char* string, const unsigned int& strLen) {
    if (string == nullptr) return 0;

    unsigned int counter = 0;

    for (unsigned int i=0; i<strLen; i++) {
        if (IsUppercase(string[i])) {
            string[i] += 32;
            counter++;
        }
    }

    return counter;
}

// Character management
inline bool IsUppercase(const char& c) {
    return (c >= 'A' && c <= 'Z');
}
inline bool IsLowercase(const char& c) {
    return (c >= 'a' && c <= 'z');
}
inline bool IsLetter(const char& c) {
    return (IsUppercase(c) || IsLowercase(c));
}
inline bool IsDigit(const char& c) {
    return (c >= '0' && c <= '9');
}
inline bool IsAlphanumeric(const char& c) {
    return (IsLetter(c) || IsDigit(c));
}
inline char ToUppercase(const char& c) {
    return (IsLowercase(c) ? c - 32 : c);
}
inline char ToLowercase(const char& c) {
    return (IsUppercase(c) ? c + 32 : c);
}