class Solution {
public:
    string lexPalindromicPermutation(string s, string target) {
        int n = s.size();
        vector<int> cnt(26);

        for (char c : s)
            cnt[c - 'a']++;

        int odd = 0;
        char mid = 0;

        for (int i = 0; i < 26; i++) {
            if (cnt[i] % 2) {
                odd++;
                mid = 'a' + i;
            }
        }

        if (odd > 1)
            return "";

        vector<int> half(26);
        for (int i = 0; i < 26; i++)
            half[i] = cnt[i] / 2;

        string left;

        auto check = [&]() {
            string x = left;

            for (int i = 25; i >= 0; i--)
                x += string(half[i], 'a' + i);

            string r = x;
            reverse(r.begin(), r.end());

            string p = x;
            if (n % 2)
                p += mid;

            p += r;

            return p > target;
        };

        for (int pos = 0; pos < n / 2; pos++) {
            bool found = false;

            for (int c = 0; c < 26; c++) {
                if (half[c] == 0)
                    continue;

                half[c]--;
                left += char('a' + c);

                if (check()) {
                    found = true;
                    break;
                }

                left.pop_back();
                half[c]++;
            }

            if (!found)
                return "";
        }

        string ans = left;

        if (n % 2)
            ans += mid;

        string r = left;
        reverse(r.begin(), r.end());

        ans += r;

        return ans > target ? ans : "";
    }
};