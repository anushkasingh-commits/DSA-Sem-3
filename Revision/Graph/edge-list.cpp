#include <bits/stdc++.h>
using namespace std;

struct Edge { int u, v, w; };
vector<Edge> edges;

int main() {
    int n, m;
    cin >> n >> m;
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        edges.push_back({u, v, w});
    }    
    for (int i = 0; i < edges.size(); i++) {
        cout << edges[i].u << " " << edges[i].v << " " << edges[i].w << '\n';
    }
    int total = 0;
    for (int i = 0; i < edges.size(); i++) {
        total += edges[i].w;
    }
    cout << "Total weight: " << total << '\n';
    return 0;
}