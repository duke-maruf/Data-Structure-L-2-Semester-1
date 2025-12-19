#include <bits/stdc++.h>
#define n 20
using namespace std;

class mqueue {
    int* arr;
    int front;
    int back;

public:
    mqueue() {
        arr = new int[n];
        front = -1;
        back = -1;
    }

    void push(int x) {
        if (back == n - 1) {
            cout << "Queue Overflow" << endl;
            return;
        }
        back++;
        arr[back] = x;
        if (front == -1) {
            front = 0;
        }
    }

    void pop() {
        if (front == -1 || front > back) {
            cout << "Queue Underflow (No elements to pop)" << endl;
            return;
        }
        front++;
    }

    int peek() {
        if (front == -1 || front > back) {
            cout << "Queue is empty (no front element)" << endl;
            return -1;
        }
        return arr[front];
    }

    int last() {
        if (front == -1 || front > back) {
            cout << "Queue is empty (no last element)" << endl;
            return -1;
        }
        return arr[back];
    }

    bool empty() {
        return (front == -1 || front > back);
    }

    int size() {
        if (empty()) return 0;
        return back - front + 1;
    }

    void printQueue() {
        if (empty()) {
            cout << "Queue is empty" << endl;
            return;
        }
        cout << "Queue elements: ";
        for (int i = front; i <= back; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    mqueue q;

    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);

    q.printQueue();
    cout << "Front: " << q.peek() << endl;
    cout << "Last: " << q.last() << endl;
    cout << "Size: " << q.size() << endl;

    q.pop();
    q.printQueue();
    cout << "Front: " << q.peek() << endl;
    cout << "Last: " << q.last() << endl;
    cout << "Size: " << q.size() << endl;

    // Empty the queue
    q.pop();
    q.pop();
    q.pop();
    q.pop();  // Underflow

    cout << "Queue empty: " << (q.empty() ? "Yes" : "No") << endl;
    q.printQueue();

    return 0;
}
