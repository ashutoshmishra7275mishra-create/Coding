#include <stdio.h>

// Define a macro for finding the maximum of two numbers
#define MAX(x, y) ((x) > (y) ? (x) : (y))
	
// Define a macro to print a message
#define PRINT_MSG(msg) printf("Message: %s\n", msg)
// Define a macro to calculate the square of a number
#define SQUARE(x) ((x) * (x))

int main() {
    int a = 10, b = 20;

    // Using MAX macro to find the maximum of two numbers
    printf("Maximum of %d and %d is %d\n", a, b, MAX(a, b));

    // Using PRINT_MSG macro to print a message
    PRINT_MSG("Hello, world!");

    // Using SQUARE macro to calculate the square of a number
    printf("Square of %d is %d\n", a, SQUARE(a));

    return 0;
}
