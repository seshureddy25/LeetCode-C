class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {0};
        for (int i = 0; i < s.length(); i++) {
            freq[s[i] - 'a']++;
        }
        vector<int> v;
        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                v.push_back(freq[i]);
            }
        }
        sort(v.begin(), v.end());
        int deletions = 0;
        int distinct = v.size();
        while (distinct > k) {
            deletions += v[0];
            v.erase(v.begin());
            distinct--;
        }
        return deletions;
    }
};