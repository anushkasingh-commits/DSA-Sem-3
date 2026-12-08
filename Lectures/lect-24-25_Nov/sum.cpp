#include <bits/stdc++.h>
using namespace std;

const int N = 100005;
vector<int> adj[N];

int dfsIterative(int s, vector<vector<int>> &adj, vector<bool> &vis) {
    int sum = 0;
    stack<int> st;
    st.push(s);
    while(!st.empty()) {
        int u = st.top();
        st.pop();
        if(vis[u]) continue;
        vis[u] = true;
        sum += u;
        for (int v : adj[u]) {
            if(!vis[v]) st.push(v);
        }
    }
    return sum;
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
    cout << dfsIterative(s, adj, vis) << endl;
    return 0;
}