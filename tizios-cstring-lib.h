#ifndef TIZIOS_CSTRING_LIB_TIZIOS_CSTRING_LIB_H
#define TIZIOS_CSTRING_LIB_TIZIOS_CSTRING_LIB_H

// Basic access
char* CloneCstring(const char* string);
char* CopyCstring(const char* string, char* destinationString);

// Basic calculations
int CountCstringLength(const char* string);
int CountCstringLengthNoTerminator(const char* string);

// Functions
void InvertCstring(char *string, const unsigned int& strLen, unsigned int invertFrom = 0);
void RecursiveInvertCstring(char *string, const unsigned int& strLen, unsigned int invertFrom = 0);

#endif //TIZIOS_CSTRING_LIB_TIZIOS_CSTRING_LIB_H closure