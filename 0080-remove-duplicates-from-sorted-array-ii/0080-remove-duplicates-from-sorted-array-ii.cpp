class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int k = 0;
        int cnt = 0;
        int n = nums.size();

        for(int i = 0; i < nums.size() - 1; i++) {
            if(nums[i] == nums[i + 1]) {
                if(k < 1) {
                    k++;
                }
                else {
                    nums.erase(nums.begin() + i);
                    cnt++;
                    i--;
                }
            }
            else {
                k = 0;
            }
        }

        return n - cnt;
    }
};