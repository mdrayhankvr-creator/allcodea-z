#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long dp[7490] = {0};
    int coins[5] = {1, 5, 10, 25, 50};

    dp[0] = 1;

    for (int i = 0; i < 5; i++) {
        for (int j = coins[i]; j <=7490; j++) {
            dp[j] += dp[j - coins[i]];
        }
    }

    int n;
    while (cin >> n) {
        cout << dp[n] << "\n";
    }

    return 0;
}