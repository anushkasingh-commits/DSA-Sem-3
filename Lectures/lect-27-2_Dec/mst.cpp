#include <bits/stdc++.h>
using namespace std;

const int N = 100005;
vector<int> adj[N];
int n, m;
vector<bool> vis(n+1, false);

vector mst(int sum, priority_queue<pair<int, vector<int>>> &pq){
    vector<int> min_weight;
    for(int i=1; i<=n; i++){
        vis[1]=true;
        if(!vis[i]){
            min_weight.push_back(i);
        }
    }
}

int main() {
    cin >> n >> m;
    for (int i=0; i<m; i++){
        int u, v, w;
        cin >> u >> v;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }
    priority_queue<pair<int, vector<int>>> pq;
    long long sum = 0;
    mst(sum, pq);
    // for (int i=1; i<=n; i++){
        
    // }
    return 0;
}