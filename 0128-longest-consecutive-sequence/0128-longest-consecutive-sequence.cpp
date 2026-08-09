class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        if (nums.empty())
            return 0;

        sort(nums.begin(), nums.end());

        set<int> s1(nums.begin(), nums.end());

        int count = 1;
        int ans = 1;

        set<int>::iterator it = s1.begin();
        set<int>::iterator prev = it;

        it++;

        while (it != s1.end()) {

            if (*it == *prev + 1) {
                count++;
            }
            else {
                count = 1;
            }

            ans = max(ans, count);

            prev = it;
            it++;
        }

        return ans;
    }
};