#include <stdio.h>
#include <stdbool.h>
int main()
{ 
// variable = A resuseable container for storing a value
// int = integer (whole number without decimal)
// float = floating point number (number with decimal to 4 bytes)
// double = double precision floating point number (number with decimal to 8 bytes)
// char = character (single letter/number/symbol)
// bool = boolean (true or false) ----> (#include <stdbool.h>)

// Format specifiers = Special characters that represent data types beginning with %
// %d = int
// %f = float
// %lf = double
// %c = char
// %s = string (array of characters)
// %b = bool (true or false)
/* int myNum = 5;               // integer
float myFloatNum = 5.99;    // floating point number
double myDoubleNum = 9.98;  // double precision floating point number
char myLetter = 'D';        // character
char myString[] = "Hello"; // string
bool myBoolean = true;      // boolean  
*/

  //arithmatic operators = +, -, *, /, %, ++, --
    int x = 10;
    int y = 3;
    int z = 0;
    z = x + y;
    printf("Sum of x and y is: %d", z);

    return 0;
}