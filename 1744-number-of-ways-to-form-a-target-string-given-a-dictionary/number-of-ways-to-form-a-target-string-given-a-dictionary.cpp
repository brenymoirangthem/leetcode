class Solution {
public:
    int numWays(vector<string>& words, string target) {
                int m = words[0].size();
        int n = target.size();

        const int MOD = 1e9 + 7;

        // Frequency of each character in every column
        vector<vector<int>> freq(m, vector<int>(26, 0));

        for (string &word : words) {
            for (int col = 0; col < m; col++) {
                freq[col][word[col] - 'a']++;
            }
        }

        // DP array
        vector<long long> dp(n + 1, 0);

        dp[0] = 1;

        // Process columns
        for (int col = 0; col < m; col++) {

            // Process target backwards
            for (int j = n - 1; j >= 0; j--) {

                int count = freq[col][target[j] - 'a'];

                dp[j + 1] = (dp[j + 1] +
                              dp[j] * count) % MOD;
            }
        }

        return dp[n];
    }
};