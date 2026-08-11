class Solution {
public:
    int findGCD(vector<int>& nums) {
        auto min=min_element(nums.begin(),nums.end());
        auto max=max_element(nums.begin(),nums.end());
        return gcd(*min,*max);
    }
};