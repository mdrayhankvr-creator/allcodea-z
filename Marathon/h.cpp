#include <bits/stdc++.h>
using namespace std;

const int N = 105;
int parent[N], rnk[N];
struct Edge {
    int u, v, w;
} e[5000];

void makeSet(int n) {
    for (int i = 1; i <= n; i++) {
        parent[i] = i;
        rnk[i] = 0;
    }
}
int findSet(int x) {
    if (parent[x] != x)
        parent[x] = findSet(parent[x]);
    return parent[x];
}
void unionSet(int x, int y) {
    int rx = findSet(x);
    int ry = findSet(y);
    if (rx == ry) return;
    if (rnk[rx] < rnk[ry])
        parent[rx] = ry;
    else if (rnk[rx] > rnk[ry])
        parent[ry] = rx;
    else {
        parent[ry] = rx;
        rnk[rx]++;
    }
}
void sortEdges(int m) {
    for (int i = 0; i < m-1; i++) {
        for (int j = i+1; j < m; j++) {
            if (e[i].w > e[j].w) {
                Edge tmp = e[i];
                e[i] = e[j];
                e[j] = tmp;
            }
        }
    }
}

int main() {
    while (true) {
        int n, m;
        cin >> n >> m;
        if (n == 0 && m == 0) break;
        for (int i = 0; i < m; i++)
            cin >> e[i].u >> e[i].v >> e[i].w;
        sortEdges(m);
        int ans = 1000000000;
        for (int i = 0; i < m; i++) {
            makeSet(n);
            int c = 0;
            int me = 0;

            for (int j = i; j < m; j++){
                if (findSet(e[j].u) != findSet(e[j].v)){
                    unionSet(e[j].u, e[j].v);
                    if (e[j].w > me) me = e[j].w;
                    c++;
                }
                if (c == n - 1) break;
            }

            if (c == n - 1 && me - e[i].w < ans)
                ans = me - e[i].w;
        }

        if (ans == 1000000000) cout << -1 << "\n";
        else cout << ans << "\n";
    }
    return 0;
}