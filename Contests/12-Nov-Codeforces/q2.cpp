#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    if (cin >> t) {
        while (t--) {
            int n;
            cin >> n;
            string s;
            cin >> s;
            char current = 'R';
            int switches = 0;
            for (int i = 0; i < n; i++) {
                if (s[i] != current) {
                    switches++;
                    current = s[i];
                }
                if (current == 'R') {
                    current = 'B';
                } else {
                    current = 'R';
                }
            }
            cout << switches << endl;
        }
    }
    return 0;
}