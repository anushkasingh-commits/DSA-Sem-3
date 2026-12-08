#include <bits/stdc++.h>
using namespace std;

const int MAXN = 550;
int g[MAXN][MAXN];
int n, m;

int main() {
    cin >> n >> m;    
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        g[u][v] = 1;
        g[v][u] = 1;
    }
    for (int i = 1; i <= n; i++) {
        cout << i << ": ";
        for (int j = 1; j <= n; j++) {
            cout << g[i][j] << " ";
        }
        cout << '\n';
    }
    return 0;
}