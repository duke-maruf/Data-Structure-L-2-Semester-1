#include <iostream>
#include <regex>
#include <string>
using namespace std;

string check_password_strength(const string& password) {

    regex uppercase("[A-Z]");
    regex lowercase("[a-z]");
    regex digit("[0-9]");
    regex special("[@#$%^&+=]");

    if (password.length() >= 8 &&
        regex_search(password, uppercase) &&
        regex_search(password, lowercase) &&
        regex_search(password, digit) &&
        regex_search(password, special)) {
        return "Strong Password";
    } else {
        return "Weak Password";
    }
}

int main() {
    cout << check_password_strength("Pass@123") << endl;
    cout << check_password_strength("pass123") << endl;
    return 0;
}
