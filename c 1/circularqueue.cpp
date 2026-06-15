#include <iostream>
using namespace std;

class CircularQueue {
    int* arr;
    int front;
    int rear;
    int size;

public:
    CircularQueue(int n) {
        size = n;
        arr = new int[size];
        front = rear = -1;
    }

    CircularQueue() {
        delete[] arr;
    }

    bool enqueue(int value) {
        if ((front == 0 && rear == size - 1) || (rear == (front - 1) % (size - 1))) {
            // Queue is full
            return false;
        } else if (front == -1) {
            // First element to be inserted
            front = rear = 0;
        } else if (rear == size - 1 && front != 0) {
            // Wrap around
            rear = 0;
        } else {
            // Normal case
            rear++;
        }
        arr[rear] = value;
        return true;
    }

    int dequeue() {
        if (front == -1) {
            // Queue is empty
            return -1;
        }
        int ans = arr[front];
        arr[front] = -1;
        if (front == rear) {
            // Single element in the queue
            front = rear = -1;
        } else if (front == size - 1) {
            // Wrap around
            front = 0;
        } else {
            // Normal case
            front++;
        }
        return ans;
    }
};

int main() {
    CircularQueue q(5);
    cout << q.enqueue(10) << endl; // Output: 1 (true)
    cout << q.enqueue(20) << endl; // Output: 1 (true)
    cout << q.enqueue(30) << endl; // Output: 1 (true)
    cout << q.enqueue(40) << endl; // Output: 1 (true)
    cout << q.enqueue(50) << endl; // Output: 1 (true)
    cout << q.enqueue(60) << endl; // Output: 0 (false, queue is full)

    cout << q.dequeue() << endl; // Output: 10
    cout << q.dequeue() << endl; // Output: 20
    cout << q.enqueue(60) << endl; // Output: 1 (true)
    cout << q.dequeue() << endl; // Output: 30

    return 0;
}
