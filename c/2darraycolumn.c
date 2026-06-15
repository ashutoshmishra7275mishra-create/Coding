#include <stdio.h>
#include <stdlib.h>
int main() {
    int **matrix, rows, cols, i, j;
    // Initialize the 2D array
    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    printf("Enter the number of columns: ");
    scanf("%d", &cols);
    matrix = (int **)malloc(rows * sizeof(int *));
    for (i = 0; i < rows; i++) {
        matrix[i] = (int *)malloc(cols * sizeof(int));
    }
    // Initialize the elements of the matrix
    printf("Enter the elements of the matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    // Display the original matrix
    printf("Original Matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
    // Increase or decrease the number of elements in subarrays
    int choice;
    printf("\nEnter 1 to increase the number of elements, 2 to decrease: ");
    scanf("%d", &choice);
    if (choice == 1) {
        // Increase the number of elements
        int newCols;
        printf("Enter the number of additional columns: ");
        scanf("%d", &newCols);
        for (i = 0; i < rows; i++) {
            matrix[i] = (int *)realloc(matrix[i], (cols + newCols) * sizeof(int));
        }
        cols += newCols;
    } else if (choice == 2) {
        // Decrease the number of elements
        int removeCols;
        printf("Enter the number of columns to remove: ");
        scanf("%d", &removeCols);
        if (removeCols <= cols) {
            for (i = 0; i < rows; i++) {
                matrix[i] = (int *)realloc(matrix[i], (cols - removeCols) * sizeof(int));
            }
            cols -= removeCols;
        } else {
            printf("Error: Cannot remove more columns than present.\n");
        }
    } else {
        printf("Invalid choice.\n");
    }
    // Display the modified matrix
    printf("\nModified Matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
    // Deallocate memory
    for (i = 0; i < rows; i++) {
        free(matrix[i]);
    }
    free(matrix);
    return 0;
}
