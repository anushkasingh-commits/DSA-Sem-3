#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        long long p;
        cin >> n >> k >> p;
        vector<long long> a(n);
        long long t_sum = 0;
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
            t_sum += a[i];
        }
        sort(a.begin(), a.end());
        vector<long long> q(n + 1, 0);
        for (int i = 0; i < n; ++i) {
            q[i + 1] = q[i] + a[i];
        }
        long long ans = t_sum;
        int maxi = n / k;
        for (int j = 1; j <= maxi; ++j) {
            int used = j * k;
            long long juice = j * p;
            long long fresh = t_sum - q[used];
            ans = max(ans, juice + fresh);
        }
        cout << ans << endl;
    }
    return 0;
}