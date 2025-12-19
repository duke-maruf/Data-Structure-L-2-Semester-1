#include <iostream>
#include <string>
using namespace std;

int main() {
    string t1, t2;
    cin >> t1 >> t2;

    int N = t1.length();
    int M = t2.length();

    for (int i = 0; i <= N - M; i++) {
        int j;
        for (j = 0; j < M; j++) {
            if (t1[i + j] != t2[j])
                break;
        }
        if (j == M) {
            cout << "Pattern found at index " << i << endl;
        }
    }

    return 0;
}
