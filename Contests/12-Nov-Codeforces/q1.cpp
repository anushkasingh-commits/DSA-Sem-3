#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    if (cin >> t) {
        while (t--) {
            long long a, b, c;
            cin >> a >> b >> c;
            vector<long long> piles = {a, b, c};
            sort(piles.begin(), piles.end());
            long long total = a + b + c;
            if (total % 3 == 0 && (piles[2] - piles[0] <= 2) && !(a == b && b == c)) {
                cout << "YES" << endl;
            } else {
                cout << "NO" << endl;
            }
        }
    }
    return 0;
}