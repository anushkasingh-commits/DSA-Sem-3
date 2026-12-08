#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        if (n < 4) {
            cout << -1 << endl;
        } else {
            for (int i = 1; i <= n; i++) {
                if (i==1) {
                    cout << 4;
                } else if (i==4) {
                    cout << 1;
                } else cout << i;
                cout << " ";
            }
            cout << endl;
        }
    }
    return 0;
}