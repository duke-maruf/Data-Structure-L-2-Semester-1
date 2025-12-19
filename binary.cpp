#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, num;
    cin >> n >> num;

    int a[n];

    srand(time(0));
    for (int i = 0; i < n; i++) {
        a[i] = rand() % 100;
    }


    sort(a, a + n);

    cout << "Sorted elements: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

    int f = 0, last = n - 1;

    while (f <= last) {
        int mid = f + (last - f) / 2;

        if (a[mid] == num) {
            cout << "Found at location " << mid + 1 << endl;
            return 0;
        }
        else if (a[mid] < num) {
            f = mid + 1;
        }
        else {
            last = mid - 1;
        }
    }

    cout << "Not Found" << endl;
    return 0;
}
