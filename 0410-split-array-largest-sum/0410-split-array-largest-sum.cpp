class Solution {
public:
int counts(vector<int>& nums, int p) {
        int ns = 1;
        int pages = 0;

        for(int i = 0; i < nums.size(); i++) {
            if(pages + nums[i] <= p) {
                pages += nums[i];
            }
            else {
                ns++;
                pages = nums[i];
            }
        }

        return ns;
    }
      int findPages(vector<int> &nums, int m) {
        int n = nums.size();

        if(m > n) return -1;

        int l = *max_element(nums.begin(), nums.end());
        int h = accumulate(nums.begin(), nums.end(), 0);

        while(l <= h) {
            int mid = l + (h-l)/2;

            int ns = counts(nums, mid);

            if(ns <= m) {
                h = mid-1;
            }
            else {
                l = mid+1;
            }
        }

        return l;
    }



    int splitArray(vector<int>& nums, int k) {
      return findPages(nums,k);

    }
};