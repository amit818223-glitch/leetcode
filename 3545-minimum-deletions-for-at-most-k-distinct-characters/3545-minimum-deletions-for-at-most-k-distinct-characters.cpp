
class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;

        for (char ch : s) {
            mp[ch]++;
        }

        vector<int> freq;

        for (auto it : mp) {
            freq.push_back(it.second);
        }

        if (freq.size() <= k) {
            return 0;
        }

        sort(freq.begin(), freq.end());

        int ans = 0;
        int remove = freq.size() - k;

        for (int i = 0; i < remove; i++) {
            ans += freq[i];
        }

        return ans;
    }
};
