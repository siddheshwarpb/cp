#include <bits/stdc++.h>
using namespace std;

class Queue {
    int *arr;
    int size;
    int front;
    int rear;

public:
    Queue() {
        size = 100001;
        arr = new int[size];
        front = 0;
        rear = 0;
    }

    void enqueue(int val) {
        if (rear == size) {
            cout << "Overflow" << endl;
        } else {
            arr[rear] = val;
            rear++;
        }
    }

    int dequeue() {
        if (rear == front) {
            cout << "Queue Underflow" << endl;
            return -1;   
        } else {
            int ans = arr[front];
            arr[front] = -1;
            front++;
            if (front == rear) {
                front = 0;
                rear = 0;
            }
            return ans;
        }
    }

    int frontEle() {
        if (front == rear)
            return -1;
        else
            return arr[front];
    }

    bool isEmpty() {
        return front == rear;
    }
};

int main() {
    Queue q;\
    
    q.enqueue(10);
    q.enqueue(20);
    cout << "Front element: " << q.frontEle() << endl;
    cout << "Dequeued: " << q.dequeue() << endl;
    cout << "Dequeued: " << q.dequeue() << endl;
    cout << "Dequeued: " << q.dequeue() << endl;
    return 0;
}
