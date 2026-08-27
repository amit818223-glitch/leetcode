class Solution {
public:
    string lexGreaterPermutation(string s, string target) {
        int n = s.size();

        vector<int> cnt(26, 0);

        // Count characters of s
        for (char c : s) {
            cnt[c - 'a']++;
        }

        // Try changing target from right to left
        for (int i = n - 1; i >= 0; i--) {

            // We need characters used in target[0...i-1]
            vector<int> temp = cnt;

            bool possible = true;

            for (int j = 0; j < i; j++) {
                temp[target[j] - 'a']--;

                if (temp[target[j] - 'a'] < 0) {
                    possible = false;
                    break;
                }
            }

            if (!possible)
                continue;

            // Find smallest character greater than target[i]
            for (int c = target[i] - 'a' + 1; c < 26; c++) {

                if (temp[c] > 0) {

                    string ans = target.substr(0, i);

                    ans += char('a' + c);

                    temp[c]--;

                    // Fill remaining characters in sorted order
                    for (int x = 0; x < 26; x++) {
                        while (temp[x] > 0) {
                            ans += char('a' + x);
                            temp[x]--;
                        }
                    }

                    return ans;
                }
            }
        }

        return "";
    }
};