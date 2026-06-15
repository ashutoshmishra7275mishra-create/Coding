#include <stdio.h>
#define Size 10

int st[Size], top = -1;

int isEmpty() {
    return top == -1;
}

int isFull() {
    return top == (Size - 1);
}

void push(int val) {
    if (isFull()) {
        printf("Stack is full\n");
    } else if (isEmpty()) {
        top += 1;
        st[top] = val;
    } else {
        int p = top;
        while (p >= 0 && st[p] > val) {
            st[p + 1] = st[p];
            p -= 1;
        }
        st[p + 1] = val;
        top += 1;
    }
}

int pop() {
    if (isEmpty()) {
        printf("Stack is Empty. Cannot pop\n");
        return -1;
    } else {
        int val = st[top];
        top -= 1;
        return val;
    }
}

int main() {
    pop();
    push(10);
    push(20);
    push(15);
    push(11);
    push(16);
    pop();
    push(1);
    push(4);
    printf("Stack Elements: ");
    for (int i = 0; i <= top; i++) {
        printf("%d\t", st[i]);
    }
    return 0;
}
