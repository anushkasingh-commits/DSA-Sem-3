// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     int n;
//     cin>> n;
//     vector<int> a(n);
//     for (int i = 0; i < n; i++) {
//         cin >> a[i];
//     }
//     int t; cin >> t;
//     int l = 0, r = n-1;
//     int ans = 0;
//     while(l <= r) {
//         int mid = l + (r-1) / 2;
//         if (a[mid] == t) {
//             ans = mid; 
//             break;
//         }
//         else if (a[mid] <= t) {
//             l=mid+1;
//         }
//         else {
//             r = mid-1;
//         }
//     }
//     cout << ans << endl;
//     return 0;
// }



// Closest to the left - Maximum index

// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     int n, k;
//     cin >> n >> k;
//     vector<int> a(n);
//     for (int i = 0; i < n; i++) {
//         cin >> a[i];
//     }
//     while (k--) {
//         int t;
//         cin >> t;
//         if (t < a[0]) {
//             cout << 0 << endl;
//             continue;
//         }
//         auto Good = [&](int m) -> bool {
//             if (a[m] <= t) return true;
//             return false;
//         };
//         int l = 0, r = n;
//         while (l + 1 < r) {
//             int m = l + (r - l) / 2;
//             if (Good(m)) l = m;
//             else r = m;
//         }
//         cout << l + 1 << endl;
//     }
//     return 0;
// }



// Closest to the right - Minimum index

// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     int n, k;
//     cin >> n >> k;
//     vector<int> a(n);
//     for (int i = 0; i < n; i++) {
//         cin >> a[i];
//     }
//     while (k--) {
//         int t;
//         cin >> t;
//         if (t > a[n-1]) {
//             cout << n+1 << endl;
//             continue;
//         }
//         auto Good = [&](int m) -> bool {
//             if (a[m] >= t) return true;
//             return false;
//         };
//         int l = -1, r = n-1;
//         while(l + 1 < r) {
//             int m = l + (r-l) / 2;
//             if ((Good(m))) r = m;
//             else l = m;
//         }
//         cout << r + 1 << endl;
//     }
//     return 0;
// }