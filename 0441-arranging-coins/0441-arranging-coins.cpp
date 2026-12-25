class Solution {
public:
    int arrangeCoins(int n) {
        return (long long)(sqrt(8.0 * n + 1) - 1) / 2;
    }
};