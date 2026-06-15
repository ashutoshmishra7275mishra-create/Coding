#include <stdio.h>
#define DEBUG
int main() {
    #ifdef DEBUG
        printf("Debugging mode is enabled.\n");
    #else
        printf("Debugging mode is disabled.\n");
    #endif
    return 0;
}
