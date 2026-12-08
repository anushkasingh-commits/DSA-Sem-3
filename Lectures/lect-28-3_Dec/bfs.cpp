#include <bits/stdc++.h>
using namespace std;

const int N = 1000005;
vector<int> adj[N];
bool vis[N];

void bfs(int i){
    queue<int> q;
    vis[i] = true;
    q.push(i);
    while(!q.empty()) {
        int u = q.front();
        q.pop();
        cout << u << " ";
        for (int v : adj[u]) {
            if(!vis[v]) vis[v] = true, q.push(v);
        }
    }
}

int main() {
    int n, m;
    cin >> n >> m;
    for(int i = 0; i < m; i++){
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }    
    for (int i = 0; i < n; i++) {
        if(!vis[i]) bfs(i);
    }
    cout << endl;
    return 0;
}