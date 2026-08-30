class Solution {
public:
    int minimumDeletions(vector<int>& nums) {
        int n = nums.size();

        if(n == 1){
            return 1;
        }

        int maxi = *max_element(nums.begin(), nums.end());
        int mini = *min_element(nums.begin(), nums.end());

        int indexmax = 0;
        int indexmin = 0;

        for(int i = 0; i < n; i++){
            if(maxi == nums[i]){
                indexmax = i;
            }
            if(mini == nums[i]){
                indexmin = i;
            }
        }

        int a = max(indexmax, indexmin) + 1;
        int b = n - min(indexmax, indexmin);
        int c = min(indexmax, indexmin) + 1 + n - max(indexmax, indexmin);

        return min({a, b, c});
    }
};