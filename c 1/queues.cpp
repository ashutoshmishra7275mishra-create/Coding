#include<iostream>
using namespace std;

class Queue {
    int *arr;
    int frontIndex;
    int rear;
    int size;
    
public:
    Queue() {
        size = 100001;
        arr = new int[size];
        frontIndex = 0;
        rear = 0;
    }

    ~Queue() {
        delete[] arr;
    }

    bool isEmpty() {
        return frontIndex == rear;
    }

    void enqueue(int data) {
        if (rear == size) {
            cout << "Queue is Full" << endl;
        } else {
            arr[rear] = data;
            rear++;
        }
    }

    int dequeue() {
        if (frontIndex == rear) {
            return -1;
        } else {
            int ans = arr[frontIndex];
            frontIndex++;
            if (frontIndex == rear) {
                frontIndex = 0;
                rear = 0;
            }
            return ans;
        }
    }

    int getFront() { // Renamed method to avoid conflict with the member variable
        if (frontIndex == rear) {
            return -1;
        } else {
            return arr[frontIndex];
        }
    }
};

int main() {
    Queue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    cout << "Front element: " << q.getFront() << endl;
    cout << "Dequeued: " << q.dequeue() << endl;
    cout << "Front element: " << q.getFront() << endl;
    cout << "Dequeued: " << q.dequeue() << endl;
    cout << "Dequeued: " << q.dequeue() << endl;
    cout << "Is queue empty? " << (q.isEmpty() ? "Yes" : "No") << endl;

    return 0;
}
