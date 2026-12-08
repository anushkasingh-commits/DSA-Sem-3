#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> h(n);
        for (int i = 0; i < n; i++) {
            cin >> h[i];
        }
        sort(h.begin(), h.end());
        vector<int> left, mid, tail;   
        int i = 0;
        while (i < n) {
            int j = i;
            while (j < n && h[j] == h[i]) {
                j++;
            }
            int cnt = j - i;
            left.push_back(h[i]);          
            if (cnt >= 2) {
                tail.push_back(h[i]);      
            }
            for (int k = 2; k < cnt; k++) {
                mid.push_back(h[i]);       
            }
            i = j;
        }
        reverse(tail.begin(), tail.end());
        int k = left.size() + tail.size();
        cout << k << endl;
        for (int x : left) cout << x << " ";
        for (int x : mid) cout << x << " ";
        for (int x : tail) cout << x << " ";
        cout << endl;
    }
    return 0;
}