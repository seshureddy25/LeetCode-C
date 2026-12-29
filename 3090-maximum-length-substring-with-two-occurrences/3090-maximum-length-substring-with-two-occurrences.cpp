class Solution {
public:
    int maximumLengthSubstring(string s) {
        int cnt[26] = {0};
        int res = 0;
        for (int i = 0, j = 0; i<s.length(); ++i)
        {
            if (++cnt[s[i] - 'a'] > 2)
            {
                while (cnt[s[i] - 'a'] > 2)
                {
                    --cnt[s[j++] - 'a'];
                }
            }
            int len = i - j + 1;
            if (len > res)
                res = len;
        }
        return res;
    }
};