
#include <stdio.h>

int linearSearch(int arr[], int n, int val) {
    // Go through the array sequentially
    for (int i = 0; i < n; i++) {
        if (arr[i] == val) {
            return i; // Element found, return its index
        }
    }
    return -1; // Element not found
}

int main() {
    int arr[] = {70, 40, 30, 11, 57, 41, 25, 14, 52};
    int val = 41; // Value to be searched
    int n = sizeof(arr) / sizeof(arr[0]);

    int res = linearSearch(arr, n, val);

    printf("The elements of the array are - ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\nElement to be searched is - %d\n", val);

    if (res == -1) {
        printf("Element is not present in the array\n");
    } else {
        printf("Element is present at %d position of the array\n", res + 1); // Adjust for 1-based indexing
    }

    return 0;
}