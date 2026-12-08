#include <bits/stdc++.h>
using namespace std;

const int N = 100005;
vector<int> adj[N];
vector<bool> vis(N, false);

int bfsIterative(int s) {
    queue<int> st;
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
    for (int i = 1; i <= n; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    int s;
    cin >> s;
    cout << bfsIterative(s) << endl;
    return 0;
}