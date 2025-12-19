#include <bits/stdc++.h>
using namespace std;

vector<int> prefix_function(string s) {
    int n = s.size();
    vector<int> pi(n, 0);

    for (int i = 1; i < n; i++) {
        int j = pi[i - 1];

        while (j > 0 && s[i] != s[j]) {
            j = pi[j - 1];
        }

        if (s[i] == s[j]) {
            j++;
        }

        pi[i] = j;
    }

    return pi;
}

int main() {
    string s = "na";
    vector<int> prefix = prefix_function(s);

    string t="apnacollegena";
     vector<int> matches;
     int i=0,j=0;
    while(i<t.size()){
      if(t[i]==s[j]){
        j++;
        i++;
      }
      else{
        if(j!=0)
            j=prefix[j-1];
        else
            i++;
      }
      if(j==s.size()){
        matches.push_back(i - j);
            j = prefix[j - 1];
      }

    }
    for (int i : matches)
            cout << i << " ";
        cout << "\n";

    return 0;
}
