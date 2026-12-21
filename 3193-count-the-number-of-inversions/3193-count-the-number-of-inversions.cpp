
class Solution {
public:
    int numberOfPermutations(int n, vector<vector<int>>& requirements) {
        const int MOD = 1e9 + 7;

        vector<int> req(n, -1);
        int maxCnt = 0;

        for (auto &r : requirements) {
            req[r[0]] = r[1];
            maxCnt = max(maxCnt, r[1]);
        }

        vector<int> dp(maxCnt + 1, 0);
        dp[0] = 1;

        for (int len = 1; len <= n; len++) {

            vector<int> cur(maxCnt + 1, 0);
            long long window = 0;

            for (int j = 0; j <= maxCnt; j++) {

                window += dp[j];

                if (j >= len) {
                    window -= dp[j - len];
                }

                window = (window % MOD + MOD) % MOD;

                cur[j] = window;
            }

            if (req[len - 1] != -1) {
                for (int j = 0; j <= maxCnt; j++) {
                    if (j != req[len - 1]) {
                        cur[j] = 0;
                    }
                }
            }

            dp = cur;
        }

        long long ans = 0;

        for (int x : dp) {
            ans = (ans + x) % MOD;
        }

        return ans;
    }
};
