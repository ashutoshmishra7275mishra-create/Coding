#include <stdio.h>
// Structure to represent a complex number
struct Complex {
    float real;
    float imag;
};
// Function to multiply two complex numbers
struct Complex multiplyComplex(struct Complex num1, struct Complex num2) {
    struct Complex result;
    result.real = (num1.real * num2.real) + (num1.imag * num2.imag);
    //result.imag = (num1.real * num2.imag) + (num1.imag * num2.real);
    return result;
}
// Function to read a complex number
struct Complex readComplexNumber() {
    struct Complex num;
    printf("Enter real part: ");
    scanf("%f", &num.real);
    printf("Enter imaginary part: ");
    scanf("%f", &num.imag);
    return num;
}
// Function to write a complex number
void writeComplexNumber(struct Complex num) {
    printf("The complex number is: %.2f + %.2fi\n", num.real, num.imag);
}
int main() {
    struct Complex number1, number2, product;
    // Read the first complex number
    printf("Enter the first complex number:\n");
    number1 = readComplexNumber();
    // Read the second complex number
    printf("Enter the second complex number:\n");
    number2 = readComplexNumber();
    // Perform multiplication
    product = multiplyComplex(number1, number2);
    // Display the result
    printf("The product of the complex numbers is: %.2f + %.2fi\n", product.real, product.imag);

    return 0;
}
