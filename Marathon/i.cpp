#include <bits/stdc++.h>
using namespace std;

const int N = 505;
int parent[N];
int rnk[N];

void makeSet(int n) {
    for (int i = 0; i < n; i++) {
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

struct Edge {
    int u, v;
    double w;
};

bool cmp(Edge a, Edge b) {
    return a.w < b.w;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;

    while (T--) {
        int S, P;
        cin >> S >> P;

        vector<pair<int,int>> p(P);

        for (int i = 0; i < P; i++)
            cin >> p[i].first >> p[i].second;

        vector<Edge> edges;

        for (int i = 0; i < P; i++) {
            for (int j = i + 1; j < P; j++) {
                double dx = p[i].first - p[j].first;
                double dy = p[i].second - p[j].second;
                double dist = sqrt(dx * dx + dy * dy);
                edges.push_back({i, j, dist});
            }
        }

        sort(edges.begin(), edges.end(), cmp);

        makeSet(P);

        int c = P;
        double a = 0.0;

        for (auto e : edges) {
            if (findSet(e.u) != findSet(e.v)) {
                unionSet(e.u, e.v);
                c--;
                a = e.w;

                if (c == S)
                    break;
            }
        }

        cout << fixed << setprecision(2) << a << "\n";
    }

    return 0;
}