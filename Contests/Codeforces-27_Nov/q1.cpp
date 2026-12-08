#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int l, a, b;
        cin >> l >> a >> b;
        vector<bool> straw(l, false), blue(l, false);
        int curr = 0;
        while (!straw[curr]) {
            straw[curr] = true;
            curr = (curr + a) % l;
        }
        curr = 0;
        while (!blue[curr]) {
            blue[curr] = true;
            curr = (curr + b) % l;
        }
        int ideal = 0;
        for (int i = 0; i < l; ++i) {
            if (straw[i] && blue[i]) {
                ++ideal;
            }
        }
        cout << ideal << endl;
    }
    return 0;
}