#include <bits/stdc++.h>
using namespace std;

const int N = 25000;
vector<pair<int, int>> adj[N];

int main() {
    int n, m, w;
    cin >> n >> m >> w;
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }
    for (int i = 1; i <= n; i++) {
        cout << i << ": ";
        for (auto x : adj[i]) {
            cout << "(" << x.first << ", " << x.second << ")";
        }
        cout << '\n';
    }
    return 0;
}