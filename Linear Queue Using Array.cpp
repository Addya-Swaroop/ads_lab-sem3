#include <iostream>
using namespace std;

class LinearQueue {
    int* arr;
    int front;
    int rear;
    int capacity;
public:
    LinearQueue(int size) {
        capacity = size;
        arr = new int[capacity];
        front = -1;
        rear = -1;
    }
    bool isEmpty() {
        return front == -1 || front > rear;
    }
    bool isFull() {
        return rear == capacity - 1;
    }
    void enqueue(int val) {
        if (isFull()) {
            cout << "Queue Overflow" << endl;
            return;
        }
        if (front == -1) front = 0;
        arr[++rear] = val;
    }
    void dequeue() {
        if (isEmpty()) {
            cout << "Queue Underflow" << endl;
            return;
        }
        cout << "Dequeued: " << arr[front++] << endl;
        if (front > rear) {
            front = -1;
            rear = -1;
        }
    }
    int peek() {
        if (isEmpty()) return -1;
        return arr[front];
    }
    void display() {
        if (isEmpty()) {
            cout << "Queue is empty" << endl;
            return;
        }
        for (int i = front; i <= rear; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    LinearQueue q(5);
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    cout << "Queue elements: ";
    q.display();
    cout << "Front element: " << q.peek() << endl;
    q.dequeue();
    cout << "Queue after dequeue: ";
    q.display();
    return 0;
}
