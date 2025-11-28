#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> W(n);
    int totalSum = 0;

    for (int i = 0; i < n; i++) {
        cin >> W[i];
        totalSum += W[i];
    }

    int target = totalSum / 2;

    vector<bool> dp(target + 1, false);
    dp[0] = true;

    for (int i = 0; i < n; i++) {
        for (int j = target; j >= W[i]; j--) {
            if (dp[j - W[i]]) {
                dp[j] = true;
            }
        }
    }

    int maxSumA = 0;
    for (int i = target; i >= 0; i--) {
        if (dp[i]) {
            maxSumA = i;
            break;
        }
    }

    int minDifference = abs(totalSum - 2 * maxSumA);
    cout << minDifference << endl;

    return 0;
}