#include <stdio.h>
#include <stdlib.h>

#define MAX 100

typedef struct Stack {
    int items[MAX];
    int top;
} Stack;

void initStack(Stack *stack) {
    stack->top = -1;
}

int isEmpty(Stack *stack) {
    return stack->top == -1;
}

void push(Stack *stack, int value) {
    stack->items[++(stack->top)] = value;
}

int pop(Stack *stack) {
    return stack->items[(stack->top)--];
}

int peek(Stack *stack) {
    return stack->items[stack->top];
}

void printNGE(int arr[], int n) {
    Stack stack;
    initStack(&stack);

    int nge[n];

    for (int i = n - 1; i >= 0; i--) {
        while (!isEmpty(&stack) && peek(&stack) <= arr[i]) {
            pop(&stack);
        }
        if (isEmpty(&stack)) {
            nge[i] = -1;
        } else {
            nge[i] = peek(&stack);
        }
        push(&stack, arr[i]);
    }

    for (int i = 0; i < n; i++) {
        printf("%d --> %d\n", arr[i], nge[i]);
    }
}

int main() {
    int arr[] = {4, 5, 2, 25};
    int n = sizeof(arr) / sizeof(arr[0]);

    printNGE(arr, n);
    return 0;
}
