#include <stdio.h>

// Function that adds two integers and returns the result
int add(int a, int b) {
    return a + b; // Returns the sum of a and b
}

// Function that prints a message
void printMessage() {
    printf("Hello, World!\n"); // Prints a message to the console
}

int main() {
    int result = add(5, 3); // Calls add and stores the returned value
    printf("The sum is: %d\n", result); // Prints the result of the addition

    printMessage(); // Calls printMessage to print a message

    return 0; 
}

// In C, return and printf serve different purposes within a function:

// return Statement:

// The return statement is used to exit a function and optionally return a value to the caller. The type of the returned value must match the function's return type.
// It can be used to pass data back to the function that called it.
// printf Function:

// The printf function is used to output formatted text to the standard output (usually the console). It does not affect the flow of the program or return a value to the caller.