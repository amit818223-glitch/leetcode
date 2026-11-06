class Solution {
public:
         
        int lowerbound(vector<int>nums,int n,int m){
            sort(nums.begin(),nums.end());
            int h=n-1;
            int l=0;
            int ans=n;
            while(l<=h){
                int mid=l+(h-l)/2;
                if(nums[mid]>=m){
                    ans=mid;
                    h=mid-1;
                }
                else{
                    l=mid+1;
                }
            }
            return ans;
        }
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {

        int maxcount=0;
        int index=0;
        int n=mat.size();
        int c=mat[0].size();
        // if(n==1 && c==1){
        //     return {0,0};
        // }
        for(int i=0;i<n;i++){
            int one_count=c-lowerbound(mat[i],c,1);
            if(one_count>maxcount){
                maxcount=one_count;
                index=i;
            }
        }
        return {index,maxcount};
    }

};