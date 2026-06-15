#include <stdio.h>
#include <ctype.h>

int main() {
    char line[150];
    int vowels = 0, digits = 0, symbols = 0;
    
    printf("Enter a line of string: ");
    fgets(line, sizeof(line), stdin); 

    for (int i = 0; line[i] != '\0'; ++i) {

        char ch = tolower(line[i]);

  
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            ++vowels;
        } 
        else if (ch >= '0' && ch <= '9') {
            ++digits;
        } 
        else if ((ch >= 'a' && ch <= 'z') || (ch >= '0' && ch <= '9') || ch == ' ' || ch == '\n' || ch == '\t') {
            continue; 
        }
        else {
            ++symbols;
        }
    }

    printf("Vowels: %d\n", vowels);
    printf("Digits: %d\n", digits);
    printf("Symbols: %d\n", symbols);

    return 0;
}