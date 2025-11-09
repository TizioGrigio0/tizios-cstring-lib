# Tizio's cstring lib

I made this library because I didn't feel comfortable with my knowledge and experience on cstrings. I  will update this in the near future.

## What it does
The library contains many useful functions to manage simple tasks on cstrings. <br>
For some functions, there will <ins>also</ins> be a recursive implementation, if for whatever reason you plan on using this library seriously, **don't** use the recursive implementation.

## Some examples of features present in the library
- Functions for **easy management** of cstrings (copy, clone etc.)
- Functions for **simple tasks** on words inside cstrings (words to uppercase, count alphanumeric words...)
- Simple inline character functions (IsUppercase(), ToLowercase(), IsDigit()...)

## Bug reporting
In case you find any bug or a better way to do something in my library, feel free to open an issue, I will look into it when I have some free time.

## Example project
I also linked a small project in the repo that shows of the features present in the library. (currently unfinished, I will update it while I update the library itself)

If you want to compile the example yourself:
```
g++ -Wall -Werror -Wextra example.cpp tizios-cstring-lib.cpp -o example
```
