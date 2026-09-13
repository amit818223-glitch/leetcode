class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int n=nums.size();
        int out=0;
        map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        for(int i=0;i<n;i++){
            if(mp[nums[i]]<3){
                out=nums[i];
                break;
            }
        }
        return out;
    }
};