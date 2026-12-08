#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;
        int prefix_len = 0;
        while (prefix_len < n && s[prefix_len] == s[0]) {
            prefix_len++;
        }
        cout << prefix_len << endl;
    }

    return 0;
}