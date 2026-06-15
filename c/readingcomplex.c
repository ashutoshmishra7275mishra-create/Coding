#include <stdio.h>
// Structure to represent a complex number
struct Complex {
    float real;
    float imag;
};
// Function to read a complex number
struct Complex readComplexNumber() {
    struct Complex num;
    printf("Enter real part: ");
    scanf("%f", &num.real);
    printf("Enter imaginary part: ");
    scanf("%f", &num.imag);
    return num;
}
int main() {
    struct Complex number;
    // Read complex number
    printf("Enter the complex number:\n");
    number = readComplexNumber();
    // Display the complex number
    printf("The complex number entered is: %.2f + %.2f i \n", number.real, number.imag);
    return 0;
}
