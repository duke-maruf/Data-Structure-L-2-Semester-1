#include <iostream>
#include <vector>
using namespace std;

// Function to reverse part of the array
void reverseArray(vector<int> &arr, int start, int end) {
    while (start < end) {
        swap(arr[start], arr[end]);
        start++;
        end--;
    }
}

// Function to rotate array to the left by k positions
void leftRotate(vector<int> &arr, int k) {
    int n = arr.size();
    if (n == 0) return;
    k = k % n; // Handle k > n

    // Reversal algorithm
    reverseArray(arr, 0, k - 1);
    reverseArray(arr, k, n - 1);
    reverseArray(arr, 0, n - 1);
}

int main() {
    int n, k;

    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter k (number of positions): ";
    cin >> k;

    leftRotate(arr, k);

    cout << "Rotated Array: ";
    for (int x : arr) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
