class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
         int n=nums.size();
        vector<int>ans(n);
        int ps=0;
        int ns=1;
       
        for(int i=0;i<n;i++){
            if(nums[i]<0){
                ans[ns]=nums[i];
                ns=ns+2;
            }
            if(nums[i]>0){
                ans[ps]=nums[i];
                ps=ps+2;
            }
        }
        return ans;
    }
};