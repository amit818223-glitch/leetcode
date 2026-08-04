class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {

        sort(nums.begin(), nums.end());

        vector<int> ans;
        int expected = nums.front();

        for (int x : nums) {

            if (x == expected) {
                expected++;
            }
            else if (x > expected) {
                while (expected < x) {
                    ans.push_back(expected);
                    expected++;
                }
                expected++;
            }
            
        }

        while (expected <= nums.size()) {
            ans.push_back(expected);
            expected++;
        }

        return ans;
    }
};
