#include <iostream>
using namespace std;

int main() {

    int weight[] = {0, 2, 1, 3, 2};
    int value[]  = {0, 12, 10, 20, 15};

    int n = sizeof(weight) / sizeof(weight[0]) - 1;

    int W = 5;

    int dp[n + 1][W + 1];

    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= W; j++) {

            if (i == 0 || j == 0) {
                dp[i][j] = 0;
            }

            else if (weight[i] <= j) {
                dp[i][j] = max(
                    value[i] + dp[i - 1][j - weight[i]],
                    dp[i - 1][j]
                );
            }

            else {
                dp[i][j] = dp[i - 1][j];
            }
        }
    }

    cout << "Maximum value = " << dp[n][W] << endl;

    return 0;
}