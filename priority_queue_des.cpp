#include <iostream>
#include <queue>

using namespace std;

int main() {
    // max-heap (default) for descending order
    priority_queue<int> pq;

    // insert the numbers
    pq.push(60);
    pq.push(10);
    pq.push(20);
    pq.push(45);

    // pop and print in descending order
    cout << "Descending order: ";
    while (!pq.empty()) {
        cout << pq.top() << ' ';
        pq.pop();
    }
    cout << '\n';

    return 0;
}
