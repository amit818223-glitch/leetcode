
class Solution {
    int divisor(vector<int>& nums, int mid) {
        int total_sum = 0;

        for (int x : nums) {
            total_sum += (x + mid - 1) / mid;
        }

        return total_sum;
    }

public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int n = nums.size();
        int ans = 0;

        int l = 1;
        int h = *max_element(nums.begin(), nums.end());

        while (l <= h) {
            int mid = l + (h - l) / 2;

            int sum = divisor(nums, mid);

            if (sum <= threshold) {
                ans = mid;
                h = mid - 1;
            }
            else {
                l = mid + 1;
            }
        }

        return ans;
    }
};
