#include <iostream>
#include <queue>
#include <vector>

using namespace std;

int main() {
    // min‑heap (ascending order)
    priority_queue<int, vector<int>, greater<int>> pq;

    // insert the numbers
    pq.push(60);
    pq.push(10);
    pq.push(20);
    pq.push(45);

    // pop them out in sorted order
    cout << "Ascending order: ";
    while (!pq.empty()) {
        cout << pq.top() << ' ';
        pq.pop();
    }
    cout << '\n';
    return 0;
}
