#include <stdio.h>

int main() {
    int wt[] = {10, 20, 30}, val[] = {60, 100, 120};
    int n = 3, W = 50, cap = 50, greedy = 0;


    for (int i = 0; i < n; i++) {
        if (wt[i] <= cap) { greedy += val[i]; cap -= wt[i]; }
    }


    int dp[4][51] = {0};
    for (int i = 1; i <= n; i++) {
        for (int w = 1; w <= W; w++) {
            if (wt[i - 1] <= w) {
                int inc = val[i - 1] + dp[i - 1][w - wt[i - 1]];
                dp[i][w] = (inc > dp[i - 1][w]) ? inc : dp[i - 1][w];
            } else dp[i][w] = dp[i - 1][w];
        }
    }

    printf("Greedy Profit = %d\n", greedy);
    printf("DP Profit = %d\n", dp[n][W]);
    
    return 0;
}
