#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
using namespace std;
int tileIndex(const string& tile) {
    if (tile == "up") return 0;
    if (tile == "down") return 1;
    if (tile == "left") return 2;
    if (tile == "right") return 3;
    return -1; 
}

int minMoves(int n, vector<string>& instructions) {
    vector<int> tiles(n);
    for (int i = 0; i < n; ++i) {
        tiles[i] = tileIndex(instructions[i]);
    }
    vector<vector<vector<int>>> dp(n + 1, vector<vector<int>>(4, vector<int>(4, INT_MAX)));

    for (int i = 0; i < 4; ++i) {
        for (int j = 0; j < 4; ++j) {
            if (i != j) dp[0][i][j] = 0;
        }
    }
    for (int i = 1; i <= n; ++i) {
        int target = tiles[i - 1];
        for (int foot1 = 0; foot1 < 4; ++foot1) {
            for (int foot2 = 0; foot2 < 4; ++foot2) {
                if (foot1 == foot2) continue; 

                dp[i][target][foot2] = min(dp[i][target][foot2], dp[i - 1][foot1][foot2] + (foot1 != target));

                dp[i][foot1][target] = min(dp[i][foot1][target], dp[i - 1][foot1][foot2] + (foot2 != target));
            }
        }
    }
    int result = INT_MAX;
    for (int foot1 = 0; foot1 < 4; ++foot1) {
        for (int foot2 = 0; foot2 < 4; ++foot2) {
            if (foot1 != foot2) {
                result = min(result, dp[n][foot1][foot2]);
            }
        }
    }

    return result;
}
int main() {
    int n;
    cin >> n;
    vector<string>instructions(n);
    for (int i = 0; i <n; i++) {
        cin >> instructions[i];
    }
    cout << minMoves(n, instructions) << endl;
    return 0;
}
