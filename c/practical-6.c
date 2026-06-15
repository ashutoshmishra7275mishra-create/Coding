#include <stdio.h>
#include <stdlib.h>

#define MAX 100

typedef struct PriorityQueue {
    int items[MAX];
    int size;
} PriorityQueue;

void initQueue(PriorityQueue *pq) {
    pq->size = 0;
}

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void heapifyDown(PriorityQueue *pq, int index) {
    int largest = index;
    int left = 2 * index + 1;
    int right = 2 * index + 2;
    
    if (left < pq->size && pq->items[left] > pq->items[largest]) {
        largest = left;
    }
    if (right < pq->size && pq->items[right] > pq->items[largest]) {
        largest = right;
    }
    if (largest != index) {
        swap(&pq->items[index], &pq->items[largest]);
        heapifyDown(pq, largest);
    }
}

void heapifyUp(PriorityQueue *pq, int index) {
    int parent = (index - 1) / 2;
    if (index && pq->items[parent] < pq->items[index]) {
        swap(&pq->items[parent], &pq->items[index]);
        heapifyUp(pq, parent);
    }
}

void push(PriorityQueue *pq, int value) {
    if (pq->size == MAX) {
        printf("Priority queue is full\n");
        return;
    }
    pq->items[pq->size++] = value;
    heapifyUp(pq, pq->size - 1);
}

int pop(PriorityQueue *pq) {
    if (pq->size <= 0) {
        printf("Priority queue is empty\n");
        return -1;
    }
    int root = pq->items[0];
    pq->items[0] = pq->items[--pq->size];
    heapifyDown(pq, 0);
    return root;
}

int findProductOfThreeLargestDistinctElements(int arr[], int n) {
    PriorityQueue pq;
    initQueue(&pq);
    
    for (int i = 0; i < n; i++) {
        push(&pq, arr[i]);
    }

    int largest1 = pop(&pq);
    int largest2 = -1, largest3 = -1;

    while (pq.size > 0) {
        int next = pop(&pq);
        if (next != largest1) {
            largest2 = next;
            break;
        }
    }
    
    while (pq.size > 0) {
        int next = pop(&pq);
        if (next != largest1 && next != largest2) {
            largest3 = next;
            break;
        }
    }

    if (largest2 == -1 || largest3 == -1) {
        printf("Not enough distinct elements in the array\n");
        return -1;
    }

    return largest1 * largest2 * largest3;
}

int main() {
    int arr[] = {10, 20, 20, 30, 5, 5, 7};
    int n = sizeof(arr) / sizeof(arr[0]);

    int result = findProductOfThreeLargestDistinctElements(arr, n);
    if (result != -1) {
        printf("Product of the three largest distinct elements is %d\n", result);
    }

    return 0;
}
