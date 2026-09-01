class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0){
            return 0;
        }
        int cnt=0;
        int length=1;
      int  lastsmaller=INT_MIN;
       sort(nums.begin(),nums.end());
       for(int i=0;i<nums.size();i++){
               if(nums[i]-1==lastsmaller){
                cnt++;
                lastsmaller=nums[i];
               }

               else if(nums[i]!=lastsmaller){
                cnt=1;
                lastsmaller=nums[i];
               }
       length=max(length,cnt);
        }

         return length;
    }
};