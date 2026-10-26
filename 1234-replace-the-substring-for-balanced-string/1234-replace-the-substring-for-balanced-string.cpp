class Solution {
public:
    int balancedString(string s) {
        int n = s.size();
        int k = n / 4;

        unordered_map<char, int> cnt;

        for (char c : s) {
            cnt[c]++;
        }

        if (cnt['Q'] == k && cnt['W'] == k &&
            cnt['E'] == k && cnt['R'] == k) {
            return 0;
        }

        int ans = n;
        int left = 0;

        for (int right = 0; right < n; right++) {
            cnt[s[right]]--;

            while (left <= right &&
                   cnt['Q'] <= k && cnt['W'] <= k &&
                   cnt['E'] <= k && cnt['R'] <= k) {
                ans = min(ans, right - left + 1);
                cnt[s[left]]++;
                left++;
            }
        }

        return ans;
    }
};