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

// Function to rotate array to the right by k positions
void rightRotate(vector<int> &arr, int k) {
    int n = arr.size();
    if (n == 0) return;
    k = k % n; // Handle k > n

    // Reversal algorithm for right rotation
    reverseArray(arr, 0, n - 1);      // Step 1: Reverse entire array
    reverseArray(arr, 0, k - 1);      // Step 2: Reverse first k elements
    reverseArray(arr, k, n - 1);      // Step 3: Reverse the rest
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

    rightRotate(arr, k);

    cout << "Rotated Array: ";
    for (int x : arr) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
