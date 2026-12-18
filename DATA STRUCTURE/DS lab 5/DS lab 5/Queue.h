#include<iostream>
using namespace std;
class Queue {
    int* arr;
    int size;
    int front;
    int rear;
public:
    Queue()
    {
        front = rear = -1;
        size = 8;
        arr = new int[size];
    }
    int Enqueue(int Data) {
        if ((rear == size - 1 && front == 0) || front == rear + 1) return false;
        if (front == -1) {
            front = rear = 0;
        }
        else {
            rear = (rear + 1) % size;
        }
        arr[rear] = Data;
        return true;
    }

    int Dequeue(int& Data) {
        //101 means deleted --just for test
        if (front == -1) return false;
        Data = arr[front];  // أهم سطر
        if (front == rear) {
            arr[front] = 101;
            front = rear = -1;
        }
        else {
            arr[front] = 101;
            front = (front + 1) % size;
        }
        return true;
    }
    void display() {
        for (int i = front;i <= rear;i++) {
            cout << arr[i] << " ";
            i = i % size;
        }
        cout << endl;
        cout << "front = " << front << " rear = " << rear << endl;
    }
    int IsEmpty() {
        if (front == -1) {
            return 1;
        }
        return 0;
    }
};