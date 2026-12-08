#include <bits/stdc++.h>
using namespace std;

const int N = 250000;
vector<int> adj[N];
int n, m;

int main() {
    cin >> n >> m;
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);  // undirected graph
    }
    for (int i = 1; i <= n; i++) {
        cout << i << ": ";
        for (auto x : adj[i]) {
            cout << x << " ";
        }
        cout << '\n';
    }
    return 0;
}