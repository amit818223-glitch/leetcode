class Solution {
public:
    bool search(vector<int>& nums, int target) {
        map<int,int>mp;
        
        int n=nums.size();
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        if(mp[target]>=1){
            return true;
        }
        else{
            return false;
        }
    }
};