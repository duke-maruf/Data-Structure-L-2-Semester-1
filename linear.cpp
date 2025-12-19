#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, num;
    cout << "Enter number of elements: ";
    cin >> n;

    int a[n];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    cout << "Enter number to search: ";
    cin >> num;

    for (int i = 0; i < n; i++) {
        if (a[i] == num) {
            cout << "Found at location " << i + 1 << endl;
            return 0;
        }
    }

    cout << "Not Found" << endl;
    return 0;
}
