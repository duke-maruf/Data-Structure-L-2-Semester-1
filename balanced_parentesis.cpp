#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool isValid(string str) {
    stack<char> st;

    for (int i = 0; i < str.size(); i++) {
        if (str[i] == '(' || str[i] == '{' || str[i] == '[') {
            st.push(str[i]);
        } else {
            if (st.size() == 0) {
                return false;
            }

            if ((st.top() == '(' && str[i] == ')') ||
                (st.top() == '{' && str[i] == '}') ||
                (st.top() == '[' && str[i] == ']')) {
                st.pop();
            } else {
                return false;
            }
        }
    }

    return st.empty();
    }

int main() {
    string input;
    cout << "Enter a string of brackets: ";
    cin >> input;

    if (isValid(input)) {
        cout << "The string is valid." << endl;
    } else {
        cout << "The string is NOT valid." << endl;
    }

    return 0;
}
