#include <iostream>
#include <stack>
#include <string>
using namespace std;

static bool isBalanced(string s) {
   stack<char> stack;

    for (int i = 0; i < s.length(); i++) {
        char c = s[i];
        if (c == '(' || c == '{' || c == '[') {
            stack.push(c);
        } else {
            if (stack.empty()) {
                return false;
            }
            char ch = stack.top();
            stack.pop();
            if ((c == ')' && ch != '(') ||
                (c == '}' && ch != '{') ||
                (c == ']' && ch != '[')) {
                return false;
            }
        }
    }
    return stack.empty();
}

int main() {
    string s;
    cout << "Enter a string: ";
    cin >> s;

    if (isBalanced(s)) {
        cout << "Balanced" << endl;
    } else {
        cout << "Not Balanced" << endl;
    }

    return 0;
}
