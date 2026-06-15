#include <stdio.h>
#include <stdlib.h>

#define MAX 100  // You can change the size as per your requirements

typedef struct CircularQueue {
    int items[MAX];
    int front;
    int rear;
    int size;
} CircularQueue;

void initQueue(CircularQueue *q, int k) {
    q->size = k;
    q->front = -1;
    q->rear = -1;
}

int isFull(CircularQueue *q) {
    return (q->front == (q->rear + 1) % q->size);
}

int isEmpty(CircularQueue *q) {
    return (q->front == -1);
}

void enqueue(CircularQueue *q, int value) {
    if (isFull(q)) {
        printf("Queue is full\n");
        return;
    }
    if (q->front == -1) {
        q->front = 0;
    }
    q->rear = (q->rear + 1) % q->size;
    q->items[q->rear] = value;
    printf("%d enqueued to queue\n", value);
}

int dequeue(CircularQueue *q) {
    if (isEmpty(q)) {
        printf("Queue is empty\n");
        return -1;
    }
    int item = q->items[q->front];
    if (q->front == q->rear) {
        q->front = q->rear = -1;
    } else {
        q->front = (q->front + 1) % q->size;
    }
    return item;
}

int front(CircularQueue *q) {
    if (isEmpty(q)) {
        printf("Queue is empty\n");
        return -1;
    }
    return q->items[q->front];
}

int rear(CircularQueue *q) {
    if (isEmpty(q)) {
        printf("Queue is empty\n");
        return -1;
    }
    return q->items[q->rear];
}

int main() {
    CircularQueue q;
    initQueue(&q, 5);  // Initialize queue with size 5

    enqueue(&q, 10);
    enqueue(&q, 20);
    enqueue(&q, 30);
    enqueue(&q, 40);
    enqueue(&q, 50);

    printf("Front element is %d\n", front(&q));
    printf("Rear element is %d\n", rear(&q));

    printf("%d dequeued from queue\n", dequeue(&q));
    enqueue(&q, 60);

    printf("Front element is now %d\n", front(&q));
    printf("Rear element is now %d\n", rear(&q));

    return 0;
}
