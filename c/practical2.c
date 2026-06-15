#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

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

int evaluatePostfix(char *expression) {
    Stack stack;
    initStack(&stack);
    for (int i = 0; expression[i] != '\0'; i++) {
        if (isdigit(expression[i])) {
            push(&stack, expression[i] - '0');
        } else {
            int operand2 = pop(&stack);
            int operand1 = pop(&stack);
            switch (expression[i]) {
                case '+': push(&stack, operand1 + operand2); break;
                case '-': push(&stack, operand1 - operand2); break;
                case '*': push(&stack, operand1 * operand2); break;
                case '/': push(&stack, operand1 / operand2); break;
            }
        }
    }
    return pop(&stack);
}

int main() {
    char expression[] = "34+2*7/";
    int result = evaluatePostfix(expression);
    printf("Result of '%s' is %d\n", expression, result);
    return 0;
}
