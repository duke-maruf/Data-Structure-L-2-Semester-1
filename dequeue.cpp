#include <iostream>
using namespace std;

#define MAX 10

class Deque {
    int arr[MAX];
    int front, rear;

public:
    Deque() {
        front = -1;
        rear = -1;
    }

    // Insert at front
    void insertFront(int x) {
        if (front == 0) {
            cout << "No space at front!\n";
            return;
        }
        if (front == -1) { // Empty
            front = 0;
            rear = 0;
        } else {
            front--;
        }
        arr[front] = x;
    }

    // Insert at rear
    void insertRear(int x) {
        if (rear == MAX - 1) {
            cout << "No space at rear!\n";
            return;
        }
        if (front == -1) { // Empty
            front = 0;
            rear = 0;
        } else {
            rear++;
        }
        arr[rear] = x;
    }

    // Delete from front
    void deleteFront() {
        if (front == -1) {
            cout << "Deque is empty!\n";
            return;
        }
        if (front == rear) {
            front = -1;
            rear = -1;
        } else {
            front++;
        }
    }

    // Delete from rear
    void deleteRear() {
        if (rear == -1) {
            cout << "Deque is empty!\n";
            return;
        }
        if (front == rear) {
            front = -1;
            rear = -1;
        } else {
            rear--;
        }
    }

    // Display
    void display() {
        if (front == -1) {
            cout << "Deque is empty!\n";
            return;
        }
        cout << "Deque: ";
        for (int i = front; i <= rear; i++) {
            cout << arr[i] << " ";
        }
        cout << "\n";
    }
};

int main() {
    Deque dq;

    dq.insertRear(10);
    dq.insertRear(20);
    dq.insertFront(5);
    dq.display();

    dq.deleteFront();
    dq.display();

    dq.insertRear(30);
    dq.display();

    dq.deleteRear();
    dq.display();

    return 0;
}
