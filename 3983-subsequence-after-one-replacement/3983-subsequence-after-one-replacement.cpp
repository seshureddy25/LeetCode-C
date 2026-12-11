class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int a = 0, b = 0, n = s.size();
        for (char c : t) {
            if (c == s[a])
                a++;
            a = max(a, b + 1);
            if (c == s[b]) 
                b++;
            if (a == n) 
                return true;
        }

        return false;
    }
};