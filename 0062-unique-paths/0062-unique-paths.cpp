class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m, vector<int>(n, 0));

        return count(m - 1, n - 1, dp);
    }
    int count(int m, int n, vector<vector<int>>& dp) {

        if (m == 0 || n == 0)
            return 1;

        if (dp[m][n] != 0)
            return dp[m][n];

        dp[m][n] = count(m - 1, n, dp) + count(m, n - 1, dp);

        return dp[m][n];
    }
};
