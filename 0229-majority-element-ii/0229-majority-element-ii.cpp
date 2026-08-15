class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<int> ME;
        int n = nums.size();

        int i = 0;

        while (i < n) {
            int cnt = 1;

            while (i + cnt < n && nums[i] == nums[i + cnt]) {
                cnt++;
            }

            if (cnt > n / 3) {
                ME.push_back(nums[i]);
            }

            i += cnt;
        }

        return ME;
    }
};