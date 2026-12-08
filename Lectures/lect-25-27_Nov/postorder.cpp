#include <bits/stdc++.h>
using namespace std;

const int N = 100005;
vector<int> adj[N];
bool vis[N];

void postorder(int u) {
    vis[u] = true;
    for (auto v : adj[u]) {
        if(!vis[v]) postorder(v);
    }
    cout << u << " ";
}
int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> adj(n+1);
    vector<bool> vis(n+1, false);

    for (int i = 1; i <= n; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    int s;
    cin >> s;
    postorder(s);
    return 0;
}