#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, kk;
        cin >> n >> kk;
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        int b = -1, idxI = -1, idxJ = -1;
        for (int i = 0; i < n; i++) {
            for (int j = i; j < n; j++) {     
                if (i != j) swap(a[i], a[j]);
                int f[100];
                int s[102] = {0};             
                for (int m = 0; m < n; m++) {
                    s[a[m]] = 1;
                    int r = 0;
                    while (s[r] == 1) {
                        r++;
                    }
                    f[m] = r;
                }
                sort(f, f + n);
                int val = f[n - kk];
                if (val > b) {
                    b = val;
                    if (i == j) {
                        idxI = -1;            
                        idxJ = -1;
                    } else {
                        idxI = i;
                        idxJ = j;
                    }
                }
                if (i != j) swap(a[i], a[j]);         
            }
        }
        if (idxI == -1) cout << -1 << '\n';
        else cout << idxI + 1 << " " << idxJ + 1 << '\n';
    }
    return 0;
}