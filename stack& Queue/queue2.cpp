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
    void enqueue(int val){
        if((front == 0 && rear == size -1) || (rear  = (front -1+ size )% (size ))){
            cout<<"the queue is empty.";
        }
        else if(front == -1){
            front = rear = 0;
            rear++;
            arr[rear] = val;
        }
        else if(rear == size-1 && front != 0){
            rear=0;
            arr[rear]= val;
        }
        else{
            rear++;
            arr[rear] = val;
        }
    }
};

int main() {
    Queue q;
    
    q.enqueue(10);
    q.enqueue(20);
   
    return 0;
}
