#include <iostream>
#include <vector>
#include <algorithm>
#include <chrono>

using namespace std;

int main() {

    
    // Start timer
    auto start = chrono::high_resolution_clock::now();

    int n, W;
    cin >> n >> W;

    vector<int> wt(n), val(n);

    for (int i = 0; i < n; i++)
        cin >> wt[i];

    for (int i = 0; i < n; i++)
        cin >> val[i];

    vector<vector<int>> dp(n + 1, vector<int>(W + 1, 0));

    for (int i = 1; i <= n; i++) {
        for (int w = 1; w <= W; w++) {

            if (wt[i - 1] <= w) {
                dp[i][w] = max(
                    val[i - 1] + dp[i - 1][w - wt[i - 1]],
                    dp[i - 1][w]
                );
            }
            else {
                dp[i][w] = dp[i - 1][w];
            }
        }
    }

    // Stop timer
    auto end = chrono::high_resolution_clock::now();

    cout << "Maximum value = " << dp[n][W] << endl;

    auto duration =
        chrono::duration_cast<chrono::microseconds>(end - start);

    cout << "Time taken = "
         << duration.count()
         << " microseconds" << endl;

    return 0;
}