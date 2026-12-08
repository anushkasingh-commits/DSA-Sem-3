#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int x;
        cin >> x;
        int best = x;
        for (int i = 0; i < best; i++) {
            int s = i, d = 0, m = i;
            while (d < x && m < best) {
                d += 1+s;
                if (s>0) {
                    s--;
                }
                m++;
            }
            if (d >= x && m < best) {
                best = m;
            } 
        }
        cout << best << endl;
    }
    return 0;
}