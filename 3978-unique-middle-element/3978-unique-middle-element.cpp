class Solution {
public:
    bool isMiddleElementUnique(vector<int>& nums) {
        int l=0;
        int n=nums.size();
        int cnt=0;
        int h=n-1;
        int mid=l+(h-l)/2;
        int midE=nums[mid];
        for(int i=0;i<n;i++){
            if(i==mid){
                continue;
            }
            else{
                if(midE==nums[i]){
                    cnt++;
                }
            }
        }
        if(cnt==0){
            return true;
        }
        return false;
        
    }
};