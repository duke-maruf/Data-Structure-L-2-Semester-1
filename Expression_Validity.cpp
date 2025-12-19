#include <bits/stdc++.h>
using namespace std;

bool valid(string e) {
    int p = 0; bool needOpnd = true;
    for (int i = 0; i < e.size(); i++) {
        char c = e[i];
        if (isspace(c)) continue;
        if (needOpnd) {
            if (isdigit(c)) needOpnd = false;
            else if (c == '(') p++;
            else if (c == '+' || c == '-') continue; // unary
            else return false;
        } else {
            if (c == ')') { if (!p) return false; p--; }
            else if (c == '%') { if (i+1<e.size() && e[i+1]=='%') return false; needOpnd = true; }
            else if (c=='+'||c=='-'||c=='*'||c=='/') needOpnd = true;
            else return false;
        }
    }
    return !needOpnd && p==0;
}

int main() {
    string expr = "4++2-8%%6++";
    cout << (valid(expr) ? "VALID" : "INVALID");
}
