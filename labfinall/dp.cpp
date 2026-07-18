#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, amount;
    cin >> n;

    vector<int> coin(n);
    for (int i = 0; i < n; i++)
        cin >> coin[i];

    cin >> amount;

    vector<vector<long long>> dp(n + 1, vector<long long>(amount + 1, 0));

    // Base case
    for (int i = 0; i <= n; i++)
        dp[i][0] = 1;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= amount; j++) {

            // Don't take current coin
            dp[i][j] = dp[i - 1][j];

            // Take current coin (unlimited times)
            if (j >= coin[i - 1])
                dp[i][j] += dp[i][j - coin[i - 1]];
        }
    }

    cout << dp[n][amount] << endl;

    return 0;
}