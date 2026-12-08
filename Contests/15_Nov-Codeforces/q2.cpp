#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n, k;
        string s;
        cin >> n >> k >> s;
        long long ones = 0;
        for (char ch : s) {
            if (ch == '1') {
                ones++;
            }
        }
        long long l = max(0LL, ones - k);
        long long h = min(n, ones + k);
        long long b = 0;
        for ( long long c = l; c <= h; c++) {
            long long x = n - c;
            long long v = c * (c + 1) / 2 + x * (x + 1) / 2;
            if (v > b) {
                b = v;
            }
        }
        cout << b + 1 << endl;
    }
    return 0;
}