#ifndef TIZIOS_CSTRING_LIB_TIZIOS_CSTRING_LIB_H
#define TIZIOS_CSTRING_LIB_TIZIOS_CSTRING_LIB_H

// Basic access
char* CloneCstring(const char* string);
char* CloneCstring(const char* string, const unsigned int& strLen);

void CopyCstring(const char* string, char* destinationString);
void CopyCstring(const char* string, char* destinationString, const unsigned int& strLen);

// Basic calculations
int CstringLength(const char* string);
int CstringLengthNoTerminator(const char* string);

// Functions
void InvertCstring(char *string, const unsigned int& strLen, unsigned int invertFrom = 0);
void RecursiveInvertCstring(char *string, const unsigned int& strLen, unsigned int invertFrom = 0);

// Word management
unsigned int CstringWordCounter(const char* string);
unsigned int CstringWordCounter(const char* string, const unsigned int& strLen);

unsigned int CstringAlphanumericWordCounter(const char* string);
unsigned int CstringAlphanumericWordCounter(const char* string, const unsigned int& strLen);

unsigned int CstringUppercaseCounter(const char* string);
unsigned int CstringUppercaseCounter(const char* string, const unsigned int& strLen);

unsigned int CstringLowercaseCounter(const char* string);
unsigned int CstringLowercaseCounter(const char* string, const unsigned int& strLen);

unsigned int CstringLetterCounter(const char* string);
unsigned int CstringLetterCounter(const char* string, const unsigned int& strLen);

unsigned int CstringAlphanumericCharCounter(const char* string);
unsigned int CstringAlphanumericCharCounter(const char* string, const unsigned int& strLen);

unsigned int CstringDigitsCounter(const char* string);
unsigned int CstringDigitsCounter(const char* string, const unsigned int& strLen);

unsigned int CstringWordsToUppercase(char* string);
unsigned int CstringWordsToUppercase(char* string, const unsigned int& strLen);

unsigned int CstringWordsToLowercase(char* string);
unsigned int CstringWordsToLowercase(char* string, const unsigned int& strLen);

unsigned int CstringAllToUppercase(char* string);
unsigned int CstringAllToUppercase(char* string, const unsigned int& strLen);

unsigned int CstringAllToLowercase(char* string);
unsigned int CstringAllToLowercase(char* string, const unsigned int& strLen);

// Character management
inline bool IsUppercase(const char& c);
inline bool IsLowercase(const char& c);
inline bool IsLetter(const char& c);
inline bool IsDigit(const char& c);
inline bool IsAlphanumeric(const char& c);
inline char ToUppercase(const char& c);
inline char ToLowercase(const char& c);

#endif //TIZIOS_CSTRING_LIB_TIZIOS_CSTRING_LIB_H closure